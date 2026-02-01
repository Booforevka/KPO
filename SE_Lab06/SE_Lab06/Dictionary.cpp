#include"Dictionary.h"
namespace Dictionary {
    Instance Create(const char* name, int capacity)
    {
        if (strlen(name) > DICTNAMEMAXSIZE) throw THROW01;
        if (capacity > DICTMAXSIZE || capacity < 1) throw THROW02;

        Instance inst;
        strncpy_s(inst.name, name, DICTNAMEMAXSIZE);
        inst.maxsize = capacity;
        inst.size = 0;
        inst.dictionary = new Entry[capacity];
        return inst;
    }

    void AddEntry(Instance& inst, Entry ed)
    {
        if (inst.size >= inst.maxsize) throw THROW03;

        for (int i = 0; i < inst.size; i++)
        {
            if (inst.dictionary[i].id == ed.id) throw THROW04;
        }

        inst.dictionary[inst.size++] = ed;
    }
    void DelEntry(Instance& inst, int id)
    {
        bool found = false;
        int index = 0;
        for (; index < inst.size; index++)
        {
            if (inst.dictionary[index].id == id)
            {
                found = true;
                break;
            }
        }
        if (!found) throw THROW06;
        for (int i = index; i < inst.size - 1; i++)
        {
            inst.dictionary[i] = inst.dictionary[i + 1];
        }
        inst.size--;
    }
    Entry GetEntry(Instance inst, int id)
    {
        for (int i = 0; i < inst.size; i++)
        {
            if (inst.dictionary[i].id == id)
                return inst.dictionary[i];
        }
        throw THROW05;
    }
    void UpdEntry(Instance& inst, int id, Entry newEd)
    {
        bool found = false;
        int index = 0;

        for (; index < inst.size; index++)
        {
            if (inst.dictionary[index].id == id)
            {
                found = true;
                break;
            }
        }

        if (!found) throw THROW07;

        for (int i = 0; i < inst.size; i++)
        {
            if (i != index && inst.dictionary[i].id == newEd.id)
            {
                throw THROW08;
            }
        }

        inst.dictionary[index] = newEd;
    }

    void Print(Instance d)
    {
        std::cout << "--------- " << d.name << " ---------" << std::endl;
        for (int i = 0; i < d.size; i++)
        {
            std::cout << d.dictionary[i].id << " " << d.dictionary[i].name << std::endl;
        }
    }

    void Delete(Instance& d)
    {
        delete[] d.dictionary;
        d.dictionary = nullptr;
        d.size = 0;
    }
}