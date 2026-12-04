/* 142651b80 | Ghidra decompilation */

undefined4 * FUN_142651b80(undefined8 param_1,undefined4 *param_2)

{
  undefined4 *in_RAX;
  undefined2 uStack_16;
  undefined2 uStack_14;
  undefined2 uStack_12;
  
  if (param_2 == (undefined4 *)0x0) {
    return in_RAX;
  }
  *(undefined2 *)(param_2 + 1) = 0;
  *param_2 = 0;
  FUN_142651c10(&uStack_12);
  *(undefined2 *)param_2 = uStack_12;
  FUN_142651af0(&uStack_14,0x3f800000,0x40000000);
  *(undefined2 *)((longlong)param_2 + 2) = uStack_14;
  FUN_142651af0(&uStack_16,0,0);
  *(undefined2 *)(param_2 + 1) = uStack_16;
  return param_2;
}

