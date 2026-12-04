/* 1422f56f0 | Ghidra decompilation */

bool FUN_1422f56f0(undefined8 *param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                  undefined8 param_5,longlong param_6)

{
  longlong lVar1;
  
  lVar1 = *(longlong *)*param_1;
  if (lVar1 == param_6) {
    *(undefined8 *)param_1[1] = param_2;
    *(undefined8 *)param_1[2] = param_3;
  }
  return lVar1 == param_6;
}

