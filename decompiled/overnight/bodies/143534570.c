/* 143534570 | Ghidra decompilation */

undefined8 * FUN_143534570(undefined8 param_1,undefined8 *param_2)

{
  char cVar1;
  undefined8 *in_RAX;
  longlong lVar2;
  char cVar3;
  char acStack_48 [49];
  undefined1 auStack_17 [15];
  
  if (param_2 == (undefined8 *)0x0) {
    return in_RAX;
  }
  lVar2 = 0;
  builtin_strncpy(acStack_48 + 0x10,"pj^`ket\x02\x01",9);
  cVar1 = '\x15';
  builtin_strncpy(acStack_48,";MaV\x0f6`^_cl_e_\x19N",0x10);
  do {
    cVar3 = acStack_48[lVar2] + cVar1;
    cVar1 = cVar1 + -1;
    acStack_48[lVar2 + 0x19] = cVar3;
    lVar2 = lVar2 + 1;
  } while (lVar2 != 0x18);
  *param_2 = &UNK_146727710;
  *(undefined4 *)(param_2 + 1) = 0xbbe76197;
  RegisterObjectInNamedGroup(param_2,acStack_48 + 0x19,0xffffffff);
  if (acStack_48[0x18] == '\x01') {
    lVar2 = -0x18;
    do {
      auStack_17[lVar2] = 0;
      lVar2 = lVar2 + 1;
    } while (lVar2 != 0);
  }
  *param_2 = &UNK_14641c900;
  return param_2;
}

