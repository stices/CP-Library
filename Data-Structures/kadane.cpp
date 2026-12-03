//max subarray sum , Kadane Algorithm
//0 index array , no need of prefix sums array
//sum stores max subarray sum ending at current index for each i
int best = 0, sum = 0;
for (int k = 0; k < n; k++) {
sum = max(array[k],sum+array[k]);
best = max(best,sum);
}
cout << best << "\n";
