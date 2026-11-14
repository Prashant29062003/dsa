for (int i = n6; i >= 1; i--){ 
        for(int j = 1; j <= n6 - i; j++){
            cout<< "  ";
        }
        for(int j = 1; j <= ((2 * (n6 - i)) + 1 ); j++){
            cout<< "*" << " ";
        }
        cout<< endl;
    }