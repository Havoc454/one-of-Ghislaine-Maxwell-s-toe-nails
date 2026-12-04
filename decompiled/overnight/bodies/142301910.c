/* 142301910 | Ghidra decompilation */

undefined8 * FUN_142301910(undefined8 *param_1)

{
  undefined1 auVar1 [16];
  undefined8 *in_RAX;
  undefined1 auVar2 [32];
  
  if (param_1 == (undefined8 *)0x0) {
    return in_RAX;
  }
  FUN_145bdcd10(param_1 + 1);
  *param_1 = &UNK_146625680;
  param_1[1] = &UNK_1466256b0;
  param_1[2] = &UNK_1466256e0;
  param_1[3] = &UNK_146625790;
  param_1[4] = &UNK_1466257a0;
  param_1[5] = &UNK_1466257c0;
  param_1[0x28] = 0;
  FUN_1407cc710(param_1 + 0x28);
  auVar1 = ZEXT416(0);
  *(undefined1 (*) [32])(param_1 + 0x3d) = ZEXT1632(auVar1);
  *(undefined1 (*) [32])(param_1 + 0x29) = ZEXT1632(auVar1);
  auVar2 = ZEXT1632(auVar1);
  *(undefined1 (*) [32])(param_1 + 0x2d) = auVar2;
  *(undefined1 (*) [32])(param_1 + 0x31) = auVar2;
  *(undefined1 (*) [32])(param_1 + 0x35) = auVar2;
  *(undefined1 (*) [32])(param_1 + 0x39) = auVar2;
  *(undefined1 (*) [32])(param_1 + 0x40) = ZEXT1632(auVar1);
  *(undefined4 *)(param_1 + 0x44) = 0x11;
  return param_1;
}

