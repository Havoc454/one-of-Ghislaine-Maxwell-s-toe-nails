/* 143503990 | Ghidra decompilation */

undefined8 * FUN_143503990(undefined8 param_1,undefined8 *param_2)

{
  char cVar1;
  undefined8 *in_RAX;
  longlong lVar2;
  char cVar3;
  char acStack_38 [37];
  undefined1 auStack_13 [11];
  
  if (param_2 == (undefined8 *)0x0) {
    return in_RAX;
  }
  cVar1 = -0x68;
  lVar2 = 0;
  acStack_38[0x10] = -0x21;
  acStack_38[0x11] = 'y';
  acStack_38[0] = -0x48;
  acStack_38[1] = -0x2b;
  acStack_38[2] = -0x35;
  acStack_38[3] = -0x1c;
  acStack_38[4] = -0x2f;
  acStack_38[5] = -0x21;
  acStack_38[6] = -0x72;
  acStack_38[7] = -0x3d;
  acStack_38[8] = -0x2f;
  acStack_38[9] = -0x1d;
  acStack_38[10] = -0x27;
  acStack_38[0xb] = -0x28;
  acStack_38[0xc] = -0x18;
  acStack_38[0xd] = -0x17;
  acStack_38[0xe] = -0x21;
  acStack_38[0xf] = -0x1b;
  acStack_38[0x12] = '\x01';
  do {
    cVar3 = acStack_38[lVar2] + cVar1;
    cVar1 = cVar1 + -1;
    acStack_38[lVar2 + 0x13] = cVar3;
    lVar2 = lVar2 + 1;
  } while (lVar2 != 0x12);
  *param_2 = &UNK_146727710;
  *(undefined4 *)(param_2 + 1) = 0xcb21697a;
  RegisterObjectInNamedGroup(param_2,acStack_38 + 0x13,1);
  if (acStack_38[0x12] == '\x01') {
    lVar2 = -0x12;
    do {
      auStack_13[lVar2] = 0;
      lVar2 = lVar2 + 1;
    } while (lVar2 != 0);
  }
  *param_2 = &UNK_146419640;
  param_2[0x27] = 0;
  *(undefined4 *)(param_2 + 0x28) = 0;
  *(undefined1 *)(param_2 + 0x26) = 1;
  FUN_14599f5f0(param_2 + 0x29);
  FUN_14599f5f0(param_2 + 0xb2);
  *(undefined8 *)((longlong)param_2 + 0xa2c) = 0;
  *(undefined8 *)((longlong)param_2 + 0xa34) = 0;
  *(undefined8 *)((longlong)param_2 + 0xe54) = 0;
  *(undefined8 *)((longlong)param_2 + 0xe5c) = 0;
  *(undefined8 *)((longlong)param_2 + 0x127c) = 0;
  *(undefined8 *)((longlong)param_2 + 0x1284) = 0;
  *(undefined8 *)((longlong)param_2 + 0x16a4) = 0;
  *(undefined8 *)((longlong)param_2 + 0x16ac) = 0;
  *(undefined8 *)((longlong)param_2 + 0x1acc) = 0;
  *(undefined8 *)((longlong)param_2 + 0x1ad4) = 0;
  *(undefined8 *)((longlong)param_2 + 0x1ef4) = 0;
  *(undefined8 *)((longlong)param_2 + 0x1efc) = 0;
  return param_2;
}

