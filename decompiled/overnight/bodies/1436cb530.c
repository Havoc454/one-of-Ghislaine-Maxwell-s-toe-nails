/* 1436cb530 | Ghidra decompilation */

void FUN_1436cb530(undefined8 param_1,longlong param_2)

{
  longlong *plVar1;
  uint uVar2;
  ulonglong uVar3;
  
  uVar2 = *(uint *)(param_2 + 0xc);
  if (uVar2 != 0) {
    uVar3 = 0;
    do {
      plVar1 = *(longlong **)(*(longlong *)(param_2 + 0x10) + uVar3 * 8);
      if (plVar1 != (longlong *)0x0) {
        (**(code **)(*plVar1 + 0x18))(plVar1,1);
        uVar2 = *(uint *)(param_2 + 0xc);
      }
      uVar3 = uVar3 + 1;
    } while (uVar3 < uVar2);
  }
  *(undefined4 *)(param_2 + 0xc) = 0;
  if (*(longlong *)(param_2 + 0x10) != 0) {
    FreeGameMemory();
  }
  *(undefined4 *)(param_2 + 8) = 0;
  *(undefined8 *)(param_2 + 0x10) = 0;
  return;
}

