/* 142ba85f0 | Ghidra decompilation */

undefined8 FUN_142ba85f0(longlong param_1,undefined8 param_2,longlong param_3)

{
  int *piVar1;
  uint uVar2;
  
  if (param_1 != 0) {
    uVar2 = *(uint *)(param_3 + 4);
    *(uint *)(param_3 + 4) = uVar2 + 1;
    if (*(longlong *)(param_3 + 8) != 0) {
      *(longlong *)(*(longlong *)(param_3 + 8) + (ulonglong)uVar2 * 8) = param_1;
      LOCK();
      *(int *)(param_1 + 0x10) = *(int *)(param_1 + 0x10) + 1;
      UNLOCK();
      if (*(longlong *)(param_1 + 0x18) != 0) {
        LOCK();
        piVar1 = (int *)(*(longlong *)(param_1 + 0x18) + 0x10);
        *piVar1 = *piVar1 + 1;
        UNLOCK();
      }
    }
  }
  return 1;
}

