/* 14588fcc0 | Ghidra decompilation */

void thunk_FUN_14588fcd0(longlong param_1,BufferedGameFile *param_2)

{
  undefined4 uStack_1c;
  
  ReadBufferedGameFile(param_2,(void *)(param_1 + 8),4);
  ReadBufferedGameFile(param_2,&uStack_1c,4);
  *(undefined4 *)(param_1 + 0xc) = uStack_1c;
  ReadBufferedGameFile(param_2,(void *)(param_1 + 0x10),4);
  FUN_141140f80((void *)(param_1 + 0x10),param_2);
  return;
}

