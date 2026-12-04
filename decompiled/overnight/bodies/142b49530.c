/* 142b49530 | Ghidra decompilation */

void FUN_142b49530(undefined8 *param_1)

{
  longlong lVar1;
  undefined1 auStack_c [4];
  
  lVar1 = FUN_141564050(*param_1);
  if ((lVar1 != 0) && ((*(byte *)(lVar1 + 0xc0) & 4) == 0)) {
    *(undefined2 *)(lVar1 + 0x7fa) = *(undefined2 *)(lVar1 + 0x7fa);
    FUN_140481d80(lVar1,1,0,auStack_c);
  }
  return;
}

