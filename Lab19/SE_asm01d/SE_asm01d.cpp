

extern "C" {

    
    int getmin(int* array, int count) {
        if (count <= 0) return 0;

        int min = array[0];
        for (int i = 1; i < count; i++) {
            if (array[i] < min) {
                min = array[i];
            }
        }
        return min;
    }

    
    int getmax(int* array, int count) {
        if (count <= 0) return 0;

        int max = array[0];
        for (int i = 1; i < count; i++) {
            if (array[i] > max) {
                max = array[i];
            }
        }
        return max;
    }

}