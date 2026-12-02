#include<iostream>
#include<vector>

int check(std::string grid, std::string word, int index){
    std::string tmp;
    for(int i = index; i < grid.size();i++){
        tmp.push_back(grid.at(i));
        if(tmp == word){
            return 1;
        }
    }
    return 0;
}
// check from index to end of grid, if word presents
std::string getrow(const std::vector<std::string>& grid, int index){
    std::string row;
    for(int i = 0; i < grid.size(); i++){
        row.push_back(grid[i][index]);
    }
    return row;
}
// get string row from grid in row index
void find_words(
    const std::vector<std::string>& grid, 
    const std::vector<std::string>& words,
    std::vector<std::string>& solution,
    std::vector<std::string>& not_found
){
    solution.assign(grid.size(),std::string(grid[0].size(), '#'));
    std::vector<int> map_word(words.size(),0);
    for(int i = 0; i < grid.size(); i++){
        for(int j = 0; j < grid[0].size(); j++){
                for(int z = 0; z < words.size(); z++){
                    if(check(grid[i],words.at(z),j) == 1){
                        for(int index = 0; index < words[z].size(); index++){
                            solution[i][j+index] = grid[i][j+index];
                            map_word[z]++;
                        }
                    }else if(check(getrow(grid, j), words.at(z),i) == 1){
                        for(int index = 0; index < words[z].size(); index++){
                            solution[i+index][j] = grid[i+index][j];
                            map_word[z]++;
                        }
                    }
                }
            }
        
    }
    for(int z = 0; z < words.size(); z++){
        if(map_word.at(z) == 0){
            not_found.push_back(words.at(z));
        }
    }
}

int main(){
    std::vector<std::string> grid1 = {
        "xappleg",
        "dzeazkg",
        "zwazzbx",
        "dxnqzoy",
        "qyueytp",
        "pythtyg"
    };

    std::vector<std::string> words1 = {"peanut", "bot", "mango", "apple", "cinnamon"};
    std::vector<std::string> solution1;
    std::vector<std::string> not_found1;

    find_words(grid1, words1, solution1, not_found1); 

    std::vector<std::string> expected_solution1 = {
        "#apple#",
        "##e####",
        "##a##b#",
        "##n##o#",
        "##u##t#",
        "##t####"
    };

    std::vector<std::string> expected_not_found1 = {"mango", "cinnamon"};

    if( (solution1 == expected_solution1) && (not_found1 == expected_not_found1) ){
        std::cout << "test passed" << std::endl;
    }
    else{
        std::cout << "test failed" << std::endl;
    }

    std::cout << "solution:" << std::endl;
    for(int i = 0; i < solution1.size(); i++){
        std::cout << solution1[i] << std::endl;
    }

    std::cout << "not found:" << std::endl;
    for(int i = 0; i < not_found1.size(); i++){
        std::cout << not_found1[i] << std::endl;
    }


    std::vector<std::string> grid2 = {
        "zapplexyzwxbotyz"
    };

    std::vector<std::string> words2 = {"bot", "apple"};
    std::vector<std::string> solution2;
    std::vector<std::string> not_found2;

    find_words(grid2, words2, solution2, not_found2); 

    std::vector<std::string> expected_solution2 = {
        "#apple#####bot##"
    };
    std::vector<std::string> expected_not_found2 = {};
    if( (solution2 == expected_solution2) && (not_found2 == expected_not_found2) ){
        std::cout << "test passed" << std::endl;
    }
    else{
        std::cout << "test failed" << std::endl;
    }

    std::cout << "solution:" << std::endl;
    for(int i = 0; i < solution2.size(); i++){
        std::cout << solution2[i] << std::endl;
    }

    std::cout << "not found:" << std::endl;
    for(int i = 0; i < not_found2.size(); i++){
        std::cout << not_found2[i] << std::endl;
    }
    return 0;
}