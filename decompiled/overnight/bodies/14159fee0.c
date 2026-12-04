/* 14159fee0 | Ghidra decompilation */

void thunk_FUN_14159fef0(longlong *param_1)

{
  uint *puVar1;
  uint uVar2;
  uint uVar3;
  
  uVar3 = *(uint *)(*param_1 + 4);
  LOCK();
  puVar1 = (uint *)(param_1 + 1);
  uVar2 = *puVar1;
  *puVar1 = *puVar1 + 1;
  UNLOCK();
  while (uVar2 < uVar3) {
    FUN_141a5ea90((ulonglong)uVar2 * 0x70 + *(longlong *)(*param_1 + 8));
    LOCK();
    puVar1 = (uint *)(param_1 + 1);
    uVar2 = *puVar1;
    *puVar1 = *puVar1 + 1;
    UNLOCK();
  }
  return;
}

