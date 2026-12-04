/* 142aea720 | Ghidra decompilation */

undefined1 (*) [16] FUN_142aea720(undefined8 param_1,undefined1 (*param_2) [16])

{
  undefined1 auVar1 [16];
  uint uVar2;
  undefined1 (*in_RAX) [16];
  
  if (param_2 == (undefined1 (*) [16])0x0) {
    return in_RAX;
  }
  *(undefined8 *)param_2[5] = 0;
  *(undefined2 *)(param_2[5] + 8) = 0;
  auVar1 = ZEXT816(0);
  *param_2 = auVar1;
  *(undefined4 *)param_2[1] = 0;
  *(undefined1 (*) [16])(param_2[1] + 8) = auVar1;
  *(undefined1 (*) [16])(param_2[2] + 4) = auVar1;
  *(undefined1 (*) [16])(param_2[3] + 8) = auVar1;
  *(undefined4 *)(param_2[4] + 8) = 0;
  InitializeGameStringFromBytes((GameString16 *)(param_2 + 6),"",0);
  *(undefined4 *)param_2[7] = 0;
  uVar2 = HashNameForRegistry(0,"");
  *(uint *)(param_2[7] + 4) = uVar2;
  FUN_141b6bad0(param_2[7] + 8);
  return param_2;
}

