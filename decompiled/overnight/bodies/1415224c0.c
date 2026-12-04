/* 1415224c0 | Ghidra decompilation */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void thunk_FUN_1415224d0(longlong param_1,BufferedGameFile *param_2)

{
  void *destination;
  undefined8 uVar1;
  
  ReadBufferedGameFile(param_2,(void *)(param_1 + 8),4);
  ReadBufferedGameFile(param_2,(void *)(param_1 + 0xc),0x10);
  destination = (void *)(param_1 + 0x1c);
  ReadBufferedGameFile(param_2,destination,4);
  FUN_141140f80(destination,param_2);
  uVar1 = JumpTo_140b21b30_141140f70(destination);
  (**(code **)(*_DAT_149fe6508 + 8))
            (_DAT_149fe6508,*(undefined4 *)(param_1 + 8),param_2,uVar1,(void *)(param_1 + 0xc));
  return;
}

