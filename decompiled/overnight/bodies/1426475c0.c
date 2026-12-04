/* 1426475c0 | Ghidra decompilation */

undefined8 * FUN_1426475c0(undefined8 param_1,undefined8 *param_2)

{
  longlong lVar1;
  undefined8 *in_RAX;
  byte abStack_28 [27];
  undefined1 auStack_d [5];
  
  if (param_2 == (undefined8 *)0x0) {
    return in_RAX;
  }
  abStack_28[8] = 0x81;
  abStack_28[9] = 0x92;
  abStack_28[10] = 0x89;
  abStack_28[0xb] = 0x90;
  abStack_28[0xc] = 0xe4;
  abStack_28[0] = 0x9b;
  abStack_28[1] = 0xb6;
  abStack_28[2] = 0xb7;
  abStack_28[3] = 0xb9;
  abStack_28[4] = 0xbd;
  abStack_28[5] = 0xa9;
  abStack_28[6] = 0xfe;
  abStack_28[7] = 0x8b;
  lVar1 = 0;
  abStack_28[0xd] = '\x01';
  do {
    abStack_28[lVar1 + 0xe] = (char)lVar1 - 0x28U ^ abStack_28[lVar1];
    lVar1 = lVar1 + 1;
  } while (lVar1 != 0xd);
  *param_2 = &UNK_146727710;
  *(undefined4 *)(param_2 + 1) = 0x9db32f35;
  RegisterObjectInNamedGroup(param_2,abStack_28 + 0xe,1);
  if (abStack_28[0xd] == '\x01') {
    lVar1 = -0xd;
    do {
      auStack_d[lVar1] = 0;
      lVar1 = lVar1 + 1;
    } while (lVar1 != 0);
  }
  *param_2 = &UNK_14665f810;
  return param_2;
}

