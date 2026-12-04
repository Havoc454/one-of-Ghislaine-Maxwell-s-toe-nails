/* 143b279f0 | Ghidra decompilation */

void thunk_FUN_143b27a00(void)

{
  char cVar1;
  int iVar2;
  longlong lVar3;
  ulonglong uVar4;
  ulonglong uVar5;
  longlong *plVar6;
  longlong lStack_20;
  
  AcquireRecursiveGameLock(0x1492e1d50);
  uRam00000001492e1dac = 0;
  if (lRam00000001492e1db0 != 0) {
    FreeGameMemory();
  }
  lRam00000001492e1db0 = 0;
  uRam00000001492e1da8 = 0;
  uRam00000001492e1ddc = 0;
  if (lRam00000001492e1de0 != 0) {
    FreeGameMemory();
  }
  lRam00000001492e1de0 = 0;
  uRam00000001492e1dd8 = 0;
  uRam00000001492e1de8 = 0x80;
  FUN_143b27e90(0x1492e2890);
  FUN_143b27e90(0x1492e28a8);
  FUN_143b27e90(0x1492e28c0);
  FUN_143b27e90(0x1492e28d8);
  FUN_143b28020();
  FUN_140c99be0(0x1492e28f0);
  if (iRam00000001492e2904 != 0) {
    plVar6 = (longlong *)0x1492e2908;
    iVar2 = iRam00000001492e2904;
    do {
      if (*plVar6 != 0) {
        iVar2 = iVar2 + -1;
        *plVar6 = 0;
        iRam00000001492e2904 = iVar2;
      }
      plVar6 = plVar6 + 2;
    } while (iVar2 != 0);
  }
  if (0x80 < uRam00000001492e2900) {
    uRam00000001492e2900 = 0x80;
    uRam00000001492e2908 = 0;
    uRam00000001492e2918 = 0;
    uRam00000001492e2928 = 0;
    uRam00000001492e2938 = 0;
    uRam00000001492e2948 = 0;
    uRam00000001492e2958 = 0;
    uRam00000001492e2968 = 0;
    uRam00000001492e2978 = 0;
    uRam00000001492e2988 = 0;
    uRam00000001492e2998 = 0;
    uRam00000001492e29a8 = 0;
    uRam00000001492e29b8 = 0;
    uRam00000001492e29c8 = 0;
    uRam00000001492e29d8 = 0;
    uRam00000001492e29e8 = 0;
    uRam00000001492e29f8 = 0;
    uRam00000001492e2a08 = 0;
    uRam00000001492e2a18 = 0;
    uRam00000001492e2a28 = 0;
    uRam00000001492e2a38 = 0;
    uRam00000001492e2a48 = 0;
    uRam00000001492e2a58 = 0;
    uRam00000001492e2a68 = 0;
    uRam00000001492e2a78 = 0;
    uRam00000001492e2a88 = 0;
    uRam00000001492e2a98 = 0;
    uRam00000001492e2aa8 = 0;
    uRam00000001492e2ab8 = 0;
    uRam00000001492e2ac8 = 0;
    uRam00000001492e2ad8 = 0;
    uRam00000001492e2ae8 = 0;
    uRam00000001492e2af8 = 0;
    uRam00000001492e2b08 = 0;
    uRam00000001492e2b18 = 0;
    uRam00000001492e2b28 = 0;
    uRam00000001492e2b38 = 0;
    uRam00000001492e2b48 = 0;
    uRam00000001492e2b58 = 0;
    uRam00000001492e2b68 = 0;
    uRam00000001492e2b78 = 0;
    uRam00000001492e2b88 = 0;
    uRam00000001492e2b98 = 0;
    uRam00000001492e2ba8 = 0;
    uRam00000001492e2bb8 = 0;
    uRam00000001492e2bc8 = 0;
    uRam00000001492e2bd8 = 0;
    uRam00000001492e2be8 = 0;
    uRam00000001492e2bf8 = 0;
    uRam00000001492e2c08 = 0;
    uRam00000001492e2c18 = 0;
    uRam00000001492e2c28 = 0;
    uRam00000001492e2c38 = 0;
    uRam00000001492e2c48 = 0;
    uRam00000001492e2c58 = 0;
    uRam00000001492e2c68 = 0;
    uRam00000001492e2c78 = 0;
    uRam00000001492e2c88 = 0;
    uRam00000001492e2c98 = 0;
    uRam00000001492e2ca8 = 0;
    uRam00000001492e2cb8 = 0;
    uRam00000001492e2cc8 = 0;
    uRam00000001492e2cd8 = 0;
    uRam00000001492e2ce8 = 0;
    uRam00000001492e2cf8 = 0;
    uRam00000001492e2d08 = 0;
    uRam00000001492e2d18 = 0;
    uRam00000001492e2d28 = 0;
    uRam00000001492e2d38 = 0;
    uRam00000001492e2d48 = 0;
    uRam00000001492e2d58 = 0;
    uRam00000001492e2d68 = 0;
    uRam00000001492e2d78 = 0;
    uRam00000001492e2d88 = 0;
    uRam00000001492e2d98 = 0;
    uRam00000001492e2da8 = 0;
    uRam00000001492e2db8 = 0;
    uRam00000001492e2dc8 = 0;
    uRam00000001492e2dd8 = 0;
    uRam00000001492e2de8 = 0;
    uRam00000001492e2df8 = 0;
    uRam00000001492e2e08 = 0;
    uRam00000001492e2e18 = 0;
    uRam00000001492e2e28 = 0;
    uRam00000001492e2e38 = 0;
    uRam00000001492e2e48 = 0;
    uRam00000001492e2e58 = 0;
    uRam00000001492e2e68 = 0;
    uRam00000001492e2e78 = 0;
    uRam00000001492e2e88 = 0;
    uRam00000001492e2e98 = 0;
    uRam00000001492e2ea8 = 0;
    uRam00000001492e2eb8 = 0;
    uRam00000001492e2ec8 = 0;
    uRam00000001492e2ed8 = 0;
    uRam00000001492e2ee8 = 0;
    uRam00000001492e2ef8 = 0;
    uRam00000001492e2f08 = 0;
    uRam00000001492e2f18 = 0;
    uRam00000001492e2f28 = 0;
    uRam00000001492e2f38 = 0;
    uRam00000001492e2f48 = 0;
    uRam00000001492e2f58 = 0;
    uRam00000001492e2f68 = 0;
    uRam00000001492e2f78 = 0;
    uRam00000001492e2f88 = 0;
    uRam00000001492e2f98 = 0;
    uRam00000001492e2fa8 = 0;
    uRam00000001492e2fb8 = 0;
    uRam00000001492e2fc8 = 0;
    uRam00000001492e2fd8 = 0;
    uRam00000001492e2fe8 = 0;
    uRam00000001492e2ff8 = 0;
    uRam00000001492e3008 = 0;
    uRam00000001492e3018 = 0;
    uRam00000001492e3028 = 0;
    uRam00000001492e3038 = 0;
    uRam00000001492e3048 = 0;
    uRam00000001492e3058 = 0;
    uRam00000001492e3068 = 0;
    uRam00000001492e3078 = 0;
    uRam00000001492e3088 = 0;
    uRam00000001492e3098 = 0;
    uRam00000001492e30a8 = 0;
    uRam00000001492e30b8 = 0;
    uRam00000001492e30c8 = 0;
    uRam00000001492e30d8 = 0;
    uRam00000001492e30e8 = 0;
    uRam00000001492e30f8 = 0;
  }
  iRam00000001492e1d60 = iRam00000001492e1d60 + -1;
  uVar5 = uRam00000001492e1d50;
  if (iRam00000001492e1d60 == 0) {
    do {
      uVar4 = uVar5;
      LOCK();
      if (uVar4 == uRam00000001492e1d50) {
        uVar5 = uVar4;
        uRam00000001492e1d50 = (ulonglong)((int)uVar4 - 1) | 0xffffffff00000000;
      }
      else {
        uVar5 = uRam00000001492e1d50;
      }
      UNLOCK();
    } while (uVar4 != uVar5);
    if ((uVar4 & 0xfffffffe) != 0) {
      lStack_20 = lRam00000001492e1d58;
      iRam00000001492e1d60 = 0;
      while( true ) {
        while (lStack_20 < 0) {
          cVar1 = FUN_1400062d0(0x1492e1d58,1,&lStack_20);
          if (cVar1 != '\0') {
            return;
          }
        }
        LOCK();
        if (lStack_20 == lRam00000001492e1d58) {
          lVar3 = lStack_20;
          lRam00000001492e1d58 = lStack_20 + 0x100000000;
        }
        else {
          lVar3 = lRam00000001492e1d58;
        }
        UNLOCK();
        if (lStack_20 == lVar3) break;
        lStack_20 = lVar3;
      }
      return;
    }
  }
  return;
}

