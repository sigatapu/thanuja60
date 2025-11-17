bool squareIsWhite(char* coordinates) {
    char file = coordinates[0];   // a-h
    char rank = coordinates[1];   // 1-8

    // If (file + rank) is odd → white, even → black
    return ((file - 'a') + (rank - '1')) % 2 == 1;
}