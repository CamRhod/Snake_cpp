//https://www.geeksforgeeks.org/cpp/snake-code-cpp/




struct fruitcoord
{
    int witdh{10};
    int height{10};
    int fruit_x=random_int(witdh+1, witdh-1);
    int fruit_y=random_int(height+1, height-1);
};