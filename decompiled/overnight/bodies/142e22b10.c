/* 142e22b10 | Ghidra decompilation */

void FUN_142e22b10(undefined4 *param_1,undefined4 *param_2)

{
  undefined8 uVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  
  if (param_1 != (undefined4 *)0x0) {
    *param_1 = *param_2;
    uVar1 = *(undefined8 *)(param_2 + 3);
    uVar2 = *(undefined8 *)(param_2 + 5);
    uVar3 = *(undefined8 *)(param_2 + 7);
    *(undefined8 *)(param_1 + 1) = *(undefined8 *)(param_2 + 1);
    *(undefined8 *)(param_1 + 3) = uVar1;
    *(undefined8 *)(param_1 + 5) = uVar2;
    *(undefined8 *)(param_1 + 7) = uVar3;
    *(undefined8 *)((longlong)param_1 + 0x21) = *(undefined8 *)((longlong)param_2 + 0x21);
  }
  return;
}

