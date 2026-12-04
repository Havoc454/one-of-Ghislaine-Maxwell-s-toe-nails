/* 1429a6860 | Ghidra decompilation */

void FUN_1429a6860(undefined8 *param_1,short param_2,undefined1 (*param_3) [32])

{
  undefined8 uVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  
  if (param_2 == 0) {
    *param_3 = ZEXT832(0);
    return;
  }
  uVar1 = param_1[1];
  uVar2 = param_1[2];
  uVar3 = param_1[3];
  *(undefined8 *)*param_3 = *param_1;
  *(undefined8 *)(*param_3 + 8) = uVar1;
  *(undefined8 *)(*param_3 + 0x10) = uVar2;
  *(undefined8 *)(*param_3 + 0x18) = uVar3;
  return;
}

