/* 140554910 | Ghidra decompilation */

undefined1 thunk_FUN_140554920(longlong param_1)

{
  longlong lVar1;
  char cVar2;
  
  cVar2 = FUN_144f60150();
  if ((cVar2 == '\0') ||
     (lVar1 = FUN_144db6340(*(undefined4 *)(param_1 + 0x9c)), (*(byte *)(lVar1 + 0x6b1) & 1) == 0))
  {
    return 2;
  }
  return 1;
}

