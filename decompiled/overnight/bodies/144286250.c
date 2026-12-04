/* 144286250 | Ghidra decompilation */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 * FUN_144286250(undefined8 param_1,undefined4 *param_2)

{
  undefined1 auVar1 [32];
  undefined1 auVar2 [16];
  undefined4 *in_RAX;
  
  auVar2 = _UNK_14617af70;
  if (param_2 == (undefined4 *)0x0) {
    return in_RAX;
  }
  *param_2 = 0;
  *(undefined1 (*) [16])(param_2 + 1) = auVar2;
  auVar1 = vpcmpeqd_avx2(ZEXT1632(auVar2),ZEXT1632(auVar2));
  *(undefined1 (*) [32])(param_2 + 0x55) = auVar1;
  *(undefined1 (*) [32])(param_2 + 0x5d) = auVar1;
  FUN_140538a70(param_2 + 5);
  FUN_140538a70(param_2 + 0x19);
  FUN_140538a70(param_2 + 0x2d);
  FUN_140538a70(param_2 + 0x41);
  return param_2;
}

