/* 14238e380 | Ghidra decompilation */

void FUN_14238e380(undefined8 param_1,longlong param_2)

{
  uint uVar1;
  longlong *plVar2;
  ulonglong uVar3;
  
  uVar1 = *(uint *)(param_2 + 0xc);
  if ((ulonglong)uVar1 != 0) {
    uVar3 = 0;
    do {
      plVar2 = *(longlong **)(*(longlong *)(param_2 + 0x10) + uVar3 * 8);
      if (plVar2 != (longlong *)0x0) {
        (**(code **)(*plVar2 + 0x20))(plVar2,1);
      }
      uVar3 = uVar3 + 1;
    } while (uVar1 != uVar3);
  }
  *(undefined4 *)(param_2 + 0xc) = 0;
  if (*(longlong *)(param_2 + 0x10) != 0) {
    FreeGameMemory();
  }
  *(undefined1 (*) [16])(param_2 + 8) = ZEXT816(0);
  return;
}

