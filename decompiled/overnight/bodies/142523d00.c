/* 142523d00 | Ghidra decompilation */

void FUN_142523d00(undefined4 *param_1,undefined4 *param_2)

{
  undefined8 uVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  
  if (param_1 != (undefined4 *)0x0) {
    *param_1 = *param_2;
    uVar1 = *(undefined8 *)(param_2 + 3);
    uVar2 = *(undefined8 *)(param_2 + 4);
    uVar3 = *(undefined8 *)(param_2 + 6);
    *(undefined8 *)(param_1 + 1) = *(undefined8 *)(param_2 + 1);
    *(undefined8 *)(param_1 + 3) = uVar1;
    *(undefined8 *)(param_1 + 4) = uVar2;
    *(undefined8 *)(param_1 + 6) = uVar3;
  }
  return;
}

