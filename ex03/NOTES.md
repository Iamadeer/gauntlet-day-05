# When NOT to use a pattern

## Singleton, refuse when: <We are trying to do test cases>
Instead: <We should just inject Audio& in the constructor>
Testability cost: <The use of singleton causes the entire test function to use the same data. This may result in when test A changes something, test B used the changed data and the changed data is the one cause the test to fail although it should pass 
a test that mutes audio leaks that state into the next test, so results
depend on run order>


## <Facade>, refuse when: <The functions is to be called outside of the Facade>
Instead: <Use normal class decleration>
Testability cost: <The testing of facade should be done in whole. THe test cae should not be targeted on to each function call from the facade>