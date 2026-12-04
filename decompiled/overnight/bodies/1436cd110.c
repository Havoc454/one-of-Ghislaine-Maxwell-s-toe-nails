/* 1436cd110 | Ghidra decompilation */

void FUN_1436cd110(undefined8 param_1,undefined4 *param_2)

{
  longlong *plVar1;
  uint uVar2;
  ulonglong uVar3;
  
  uVar2 = param_2[1];
  if (uVar2 != 0) {
    uVar3 = 0;
    do {
      plVar1 = *(longlong **)(*(longlong *)(param_2 + 2) + uVar3 * 8);
      if (plVar1 != (longlong *)0x0) {
        (**(code **)(*plVar1 + 0x18))(plVar1,1);
        uVar2 = param_2[1];
      }
      uVar3 = uVar3 + 1;
    } while (uVar3 < uVar2);
  }
  param_2[1] = 0;
  if (*(longlong *)(param_2 + 2) != 0) {
    FreeGameMemory();
  }
  *param_2 = 0;
  *(undefined8 *)(param_2 + 2) = 0;
  return;
}

