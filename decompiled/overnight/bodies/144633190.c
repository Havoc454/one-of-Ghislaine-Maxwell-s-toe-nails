/* 144633190 | Ghidra decompilation */

undefined8 * FUN_144633190(undefined8 param_1,undefined8 *param_2)

{
  undefined8 *in_RAX;
  longlong lVar1;
  byte abStack_38 [40];
  
  if (param_2 == (undefined8 *)0x0) {
    return in_RAX;
  }
  lVar1 = 0;
  HashNameForRegistry(0,"Game Logic");
  abStack_38[0] = 0x4f;
  abStack_38[1] = 0x62;
  abStack_38[2] = 99;
  abStack_38[3] = 0x6d;
  abStack_38[4] = 0x71;
  abStack_38[5] = 0x65;
  abStack_38[6] = 0x41;
  abStack_38[7] = 0x7a;
  abStack_38[8] = 0x60;
  abStack_38[9] = 0x60;
  abStack_38[10] = 0x77;
  abStack_38[0xb] = 99;
  abStack_38[0xc] = 0x71;
  abStack_38[0xd] = 0x76;
  abStack_38[0xe] = 0x74;
  abStack_38[0xf] = 0x1b;
  abStack_38[0x10] = '\x01';
  do {
    abStack_38[lVar1 + 0x11] = (char)lVar1 + 0xcU ^ abStack_38[lVar1];
    lVar1 = lVar1 + 1;
  } while (lVar1 != 0x10);
  *param_2 = &UNK_146727710;
  *(undefined4 *)(param_2 + 1) = 0x173f7395;
  RegisterObjectInNamedGroup(param_2,abStack_38 + 0x11,1);
  if (abStack_38[0x10] == '\x01') {
    lVar1 = 0;
    do {
      abStack_38[lVar1 + 0x11] = 0;
      lVar1 = lVar1 + 1;
    } while (lVar1 != 0x10);
  }
  *param_2 = &UNK_146661560;
  return param_2;
}

