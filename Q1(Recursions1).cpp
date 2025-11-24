int climbStairs(int n) {
    if (n == 1) {
        return 1;
    }
    
    int one_step_before = 1;
    int two_steps_before = 2;
    
    if (n == 2) {
        return two_steps_before;
    }
    
    for (int i = 3; i <= n; i++) {
        int current_ways = one_step_before + two_steps_before;
        one_step_before = two_steps_before;
        two_steps_before = current_ways;
    }
    
    return two_steps_before;
}
