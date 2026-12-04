/* 143d6e300 | Ghidra decompilation */

undefined8 * FUN_143d6e300(undefined8 *param_1,undefined8 *param_2)

{
  undefined8 uVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined8 *in_RAX;
  
  if (param_1 == (undefined8 *)0x0) {
    return in_RAX;
  }
  uVar1 = *param_2;
  uVar2 = param_2[1];
  uVar3 = *(undefined8 *)((longlong)param_2 + 0x14);
  *(undefined8 *)((longlong)param_1 + 0xc) = *(undefined8 *)((longlong)param_2 + 0xc);
  *(undefined8 *)((longlong)param_1 + 0x14) = uVar3;
  *param_1 = uVar1;
  param_1[1] = uVar2;
  param_1 = param_1 + 4;
  *param_1 = &UNK_146334660;
  FUN_145105fd0(param_1,param_2 + 4);
  return param_1;
}

