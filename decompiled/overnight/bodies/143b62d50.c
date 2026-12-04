/* 143b62d50 | Ghidra decompilation */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 * FUN_143b62d50(undefined8 param_1,undefined8 *param_2)

{
  longlong lVar1;
  longlong lVar2;
  undefined8 *in_RAX;
  longlong unaff_GS_OFFSET;
  byte abStack_48 [49];
  undefined1 auStack_17 [7];
  
  if (param_2 == (undefined8 *)0x0) {
    return in_RAX;
  }
  abStack_48[0x10] = 0xca;
  abStack_48[0x11] = 0xe9;
  abStack_48[0x12] = 0xe7;
  abStack_48[0x13] = 0xeb;
  abStack_48[0x14] = 0xec;
  abStack_48[0x15] = 0xe9;
  abStack_48[0x16] = 0xff;
  abStack_48[0x17] = 0x8e;
  lVar1 = 0;
  abStack_48[0] = 0x27;
  abStack_48[1] = 0x17;
  abStack_48[2] = 9;
  abStack_48[3] = 0x20;
  abStack_48[4] = 0x14;
  abStack_48[5] = 0x12;
  abStack_48[6] = 0x18;
  abStack_48[7] = 0x5e;
  abStack_48[8] = 0x2c;
  abStack_48[9] = 0xf0;
  abStack_48[10] = 0xe0;
  abStack_48[0xb] = 0xf5;
  abStack_48[0xc] = 0xed;
  abStack_48[0xd] = 0xe1;
  abStack_48[0xe] = 0xf7;
  abStack_48[0xf] = 0xa6;
  abStack_48[0x18] = '\x01';
  do {
    abStack_48[lVar1 + 0x19] = (char)lVar1 + 0x77U ^ abStack_48[lVar1];
    lVar1 = lVar1 + 1;
  } while (lVar1 != 0x18);
  *param_2 = &UNK_146727710;
  *(undefined4 *)(param_2 + 1) = 0xd7d3302b;
  RegisterObjectInNamedGroup(param_2,abStack_48 + 0x19,4);
  if (abStack_48[0x18] == '\x01') {
    lVar1 = -0x18;
    do {
      auStack_17[lVar1] = 0;
      lVar1 = lVar1 + 1;
    } while (lVar1 != 0);
  }
  *param_2 = &UNK_14652c970;
  if (*(char *)(*(longlong *)(*(longlong *)(unaff_GS_OFFSET + 0x58) + (ulonglong)__tls_index * 8) +
               8) == '\0') {
    FUN_1455db994();
  }
  lVar1 = **(longlong **)(unaff_GS_OFFSET + 0x58);
  lVar2 = *(longlong *)(lVar1 + 0x1448);
  if (lVar2 == 0) {
    *(undefined4 *)(param_2 + 2) = 0;
  }
  if (*(char *)(*(longlong *)(*(longlong *)(unaff_GS_OFFSET + 0x58) + (ulonglong)__tls_index * 8) +
               8) == '\0') {
    FUN_1455db994();
    lVar2 = *(longlong *)(lVar1 + 0x1448);
  }
  if (lVar2 == 0) {
    *(undefined4 *)(param_2 + 4) = 0;
  }
  return param_2;
}

