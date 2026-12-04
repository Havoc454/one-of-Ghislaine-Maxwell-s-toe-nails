/* 142647a70 | Ghidra decompilation */

undefined8 * FUN_142647a70(undefined8 param_1,undefined8 *param_2)

{
  longlong lVar1;
  undefined8 *in_RAX;
  byte abStack_28 [27];
  undefined1 auStack_d [5];
  
  if (param_2 == (undefined8 *)0x0) {
    return in_RAX;
  }
  abStack_28[8] = 0x7a;
  abStack_28[9] = 0x6f;
  abStack_28[10] = 0x76;
  abStack_28[0xb] = 0x6d;
  abStack_28[0xc] = 0x1f;
  abStack_28[0] = 0x50;
  abStack_28[1] = 0x7b;
  abStack_28[2] = 0x78;
  abStack_28[3] = 0x74;
  abStack_28[4] = 0x76;
  abStack_28[5] = 0x6c;
  abStack_28[6] = 0x39;
  abStack_28[7] = 0x4e;
  lVar1 = 0;
  abStack_28[0xd] = '\x01';
  do {
    abStack_28[lVar1 + 0xe] = (char)lVar1 + 0x13U ^ abStack_28[lVar1];
    lVar1 = lVar1 + 1;
  } while (lVar1 != 0xd);
  *param_2 = &UNK_146727710;
  *(undefined4 *)(param_2 + 1) = 0x59b8232e;
  RegisterObjectInNamedGroup(param_2,abStack_28 + 0xe,1);
  if (abStack_28[0xd] == '\x01') {
    lVar1 = -0xd;
    do {
      auStack_d[lVar1] = 0;
      lVar1 = lVar1 + 1;
    } while (lVar1 != 0);
  }
  *param_2 = &UNK_14665d480;
  return param_2;
}

