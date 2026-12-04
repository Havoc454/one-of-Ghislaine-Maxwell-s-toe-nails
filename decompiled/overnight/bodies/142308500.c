/* 142308500 | Ghidra decompilation */

void FUN_142308500(undefined8 *param_1,longlong *param_2)

{
  undefined8 uVar1;
  int iStack_1c;
  
  uVar1 = *param_1;
  (**(code **)(*param_2 + 8))(param_2,&iStack_1c);
  if (iStack_1c < -0x3240fe1) {
    if (iStack_1c == -0x6563342c) {
      FUN_142308770(uVar1,param_2);
      return;
    }
    if (iStack_1c == -0x46ff0153) {
      FUN_1422fdb20(uVar1,param_2);
      return;
    }
    if (iStack_1c == -0x10cfde55) {
      FUN_1423086d0(uVar1,param_2);
      return;
    }
  }
  else {
    if (iStack_1c == -0x3240fe1) {
      FUN_142308690(uVar1,param_2);
      return;
    }
    if (iStack_1c == 0x45deb98) {
      FUN_142308720(uVar1,param_2);
      return;
    }
    if (iStack_1c == 0x6f755caa) {
      FUN_145ca0e30(uVar1,param_2,0);
      return;
    }
  }
  FUN_14583f040(uVar1,param_2);
  return;
}

