/* 142e0f610 | Ghidra decompilation */

undefined8 * FUN_142e0f610(undefined8 param_1,undefined8 *param_2)

{
  char cVar1;
  undefined8 *in_RAX;
  longlong lVar2;
  char cVar3;
  char acStack_38 [39];
  undefined1 auStack_11 [9];
  
  if (param_2 == (undefined8 *)0x0) {
    return in_RAX;
  }
  cVar1 = '\x10';
  lVar2 = 0;
  builtin_strncpy(acStack_38,"4c[iYg\x16G]kmjj^jhtz\x02\x01",0x14);
  do {
    cVar3 = acStack_38[lVar2] + cVar1;
    cVar1 = cVar1 + -1;
    acStack_38[lVar2 + 0x14] = cVar3;
    lVar2 = lVar2 + 1;
  } while (lVar2 != 0x13);
  *param_2 = &UNK_146727710;
  *(undefined4 *)(param_2 + 1) = 0x21555836;
  RegisterObjectInNamedGroup(param_2,acStack_38 + 0x14,1);
  if (acStack_38[0x13] == '\x01') {
    lVar2 = -0x13;
    do {
      auStack_11[lVar2] = 0;
      lVar2 = lVar2 + 1;
    } while (lVar2 != 0);
  }
  *param_2 = &UNK_146383ca0;
  FUN_140e4f9e0(param_2 + 0x12);
  FUN_140e4f9e0(param_2 + 0x13);
  FUN_140e4f9e0(param_2 + 0x14);
  FUN_140e4f9e0(param_2 + 0x15);
  FUN_140e4f9e0(param_2 + 0x16);
  FUN_140e4f9e0(param_2 + 0x17);
  FUN_140e4f9e0(param_2 + 0x18);
  FUN_140e4f9e0(param_2 + 0x19);
  FUN_140e4f9e0(param_2 + 0x1a);
  FUN_140e4f9e0(param_2 + 0x1b);
  FUN_140e4f9e0(param_2 + 0x1c);
  FUN_140e4f9e0(param_2 + 0x1d);
  FUN_140e4f9e0(param_2 + 0x1e);
  FUN_140e4f9e0(param_2 + 0x1f);
  FUN_140e4f9e0(param_2 + 0x20);
  FUN_140e4f9e0(param_2 + 0x21);
  FUN_140e4f9e0(param_2 + 0x22);
  FUN_140e4f9e0((longlong)param_2 + 0x11c);
  FUN_140e4f9e0((longlong)param_2 + 0x124);
  FUN_140e4f9e0((longlong)param_2 + 300);
  FUN_140e4f9e0((longlong)param_2 + 0x134);
  FUN_140e4f9e0((longlong)param_2 + 0x13c);
  FUN_140e4f9e0((longlong)param_2 + 0x144);
  FUN_140e4f9e0((longlong)param_2 + 0x14c);
  FUN_140e4f9e0((longlong)param_2 + 0x154);
  FUN_140e4f9e0((longlong)param_2 + 0x15c);
  FUN_140e4f9e0((longlong)param_2 + 0x164);
  FUN_140e4f9e0((longlong)param_2 + 0x16c);
  FUN_140e4f9e0((longlong)param_2 + 0x174);
  FUN_140e4f9e0((longlong)param_2 + 0x17c);
  FUN_1413a7780((longlong)param_2 + 0x184);
  FUN_1413a7780((longlong)param_2 + 0x194);
  FUN_1413a7780((longlong)param_2 + 0x1a4);
  FUN_1413a7780((longlong)param_2 + 0x1b4);
  FUN_1413a7780((longlong)param_2 + 0x1c4);
  FUN_1413a7780((longlong)param_2 + 0x1d4);
  FUN_1407cc710((longlong)param_2 + 0x1e4);
  FUN_1407cc710((longlong)param_2 + 0x1ec);
  FUN_1407cc710((longlong)param_2 + 500);
  FUN_140e4f9e0((longlong)param_2 + 0x1fc);
  FUN_140e4f9e0((longlong)param_2 + 0x204);
  FUN_140e4f9e0((longlong)param_2 + 0x20c);
  FUN_140e4f9e0((longlong)param_2 + 0x214);
  FUN_140e4f9e0((longlong)param_2 + 0x21c);
  FUN_140e4f9e0((longlong)param_2 + 0x224);
  FUN_140e4f9e0((longlong)param_2 + 0x22c);
  FUN_1413a7780((longlong)param_2 + 0x234);
  FUN_1413a7780((longlong)param_2 + 0x244);
  FUN_1413a7780((longlong)param_2 + 0x254);
  FUN_1413a7780((longlong)param_2 + 0x264);
  FUN_1413a7780((longlong)param_2 + 0x274);
  FUN_1413a7780((longlong)param_2 + 0x284);
  FUN_1413a7780((longlong)param_2 + 0x294);
  FUN_1413a7780((longlong)param_2 + 0x2a4);
  FUN_1413a7780((longlong)param_2 + 0x2b4);
  FUN_1413a7780((longlong)param_2 + 0x2c4);
  FUN_1413a7780((longlong)param_2 + 0x2d4);
  FUN_1413a7780((longlong)param_2 + 0x2e4);
  FUN_1413a7780((longlong)param_2 + 0x2f4);
  FUN_1413a7780((longlong)param_2 + 0x304);
  FUN_1413a7780((longlong)param_2 + 0x314);
  FUN_1413a7780((longlong)param_2 + 0x324);
  FUN_1413a7780((longlong)param_2 + 0x334);
  FUN_1413a7780((longlong)param_2 + 0x344);
  FUN_1413a7780((longlong)param_2 + 0x354);
  return param_2;
}

