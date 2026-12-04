/* 142f1dbe0 | Ghidra decompilation */

undefined8 * FUN_142f1dbe0(undefined8 param_1,undefined8 *param_2)

{
  undefined8 *in_RAX;
  longlong lVar1;
  byte abStack_38 [40];
  
  if (param_2 == (undefined8 *)0x0) {
    return in_RAX;
  }
  lVar1 = 0;
  HashNameForRegistry(0,"Game Logic");
  abStack_38[0] = 0x12;
  abStack_38[1] = 0x3e;
  abStack_38[2] = 0x2b;
  abStack_38[3] = 0x29;
  abStack_38[4] = 0x3b;
  abStack_38[5] = 0x2f;
  abStack_38[6] = 0x3f;
  abStack_38[7] = 0x35;
  abStack_38[8] = 0x7e;
  abStack_38[9] = 0xb;
  abStack_38[10] = 0x15;
  abStack_38[0xb] = 0xf;
  abStack_38[0xc] = 0xb;
  abStack_38[0xd] = 0xd;
  abStack_38[0xe] = 3;
  abStack_38[0xf] = 0x65;
  abStack_38[0x10] = '\x01';
  do {
    abStack_38[lVar1 + 0x11] = (char)lVar1 + 0x56U ^ abStack_38[lVar1];
    lVar1 = lVar1 + 1;
  } while (lVar1 != 0x10);
  *param_2 = &UNK_146727710;
  *(undefined4 *)(param_2 + 1) = 0xd3aa009e;
  RegisterObjectInNamedGroup(param_2,abStack_38 + 0x11,1);
  if (abStack_38[0x10] == '\x01') {
    lVar1 = 0;
    do {
      abStack_38[lVar1 + 0x11] = 0;
      lVar1 = lVar1 + 1;
    } while (lVar1 != 0x10);
  }
  *param_2 = &UNK_146398b10;
  return param_2;
}

