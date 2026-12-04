/* 140947f10 | Ghidra decompilation */

void thunk_FUN_140947f30(longlong param_1)

{
  longlong lVar1;
  uint uVar2;
  ulonglong uVar3;
  longlong lVar4;
  uint uVar5;
  
  if (uRam000000014928d7d4 == uRam000000014928d7d0) {
    uVar5 = 1;
    if (1 < uRam000000014928d7d4) {
      uVar5 = uRam000000014928d7d4 >> 1;
    }
    uVar5 = uVar5 + uRam000000014928d7d4;
    lVar4 = AllocateGameMemoryAligned(4,(ulonglong)uVar5 * 4);
    lVar1 = lRam000000014928d7d8;
    uVar2 = uRam000000014928d7d4;
    if ((ulonglong)uRam000000014928d7d4 != 0) {
      Import_memcpy_145f40560(lVar4,lRam000000014928d7d8,(ulonglong)uRam000000014928d7d4 * 4);
    }
    if (lVar1 != 0) {
      FreeGameMemory(lVar1);
      uVar2 = uRam000000014928d7d4;
    }
    uRam000000014928d7d4 = uVar2;
    uRam000000014928d7d0 = uVar5;
    lRam000000014928d7d8 = lVar4;
  }
  else {
  }
  uVar3 = (ulonglong)uRam000000014928d7d4;
  uRam000000014928d7d4 = uRam000000014928d7d4 + 1;
  *(undefined4 *)(lRam000000014928d7d8 + uVar3 * 4) = *(undefined4 *)(param_1 + 0x14);
  return;
}

