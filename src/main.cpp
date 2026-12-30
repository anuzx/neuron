#include <cmath>
#include <cstdio>
#include <vector>
using namespace std;

int main() {

float input = 7;
float weight = 100;

//{input, output}
vector<vector<int>> training_data = { 
      {1, 5},
      {2, 10},
      {3, 15},
      {4, 20},
      {5, 25},
      {6, 30},
  };

  float learning_rate = 0.001;
  int epoch = 100;

  // training loop
  for (int i = 0; i < epoch; i++) {
    for (const auto &data : training_data) {
      int input = data[0];
      int expected_output = data[1];
      float predicted_output = input * weight;

      //w_new = w_old - (learning_rate)(gradient)
      weight = weight - learning_rate*2*(predicted_output-expected_output)*input;

    }
  }

  printf("weight: %f\n", weight);
  printf("Output: %f\n", input*weight);

  return 0;
}
