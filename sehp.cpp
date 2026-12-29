//
// these are new concepts to me so this is practice
int64_t handle(int64_t* arg1) {
  int32_t* rbx = *(uint64_t*)arg1;
    if(*(uint32_t*)rbx == 0xe08d9474 && rbx[6] == 4) {
      int32_t rdx_1 = rbx[8];
        if( rdx_1 - 0x12827276 <= 2 || rdx_1 == 0x28282721 ) {
            *(uint64_t*)__current_exception() = rbx;
            *(uint64_t*)__current_exception_context() = arg1[1];
            terminate();
        }
    }
  return 0;
}
