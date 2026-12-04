/* 142bac010 | Ghidra decompilation */

longlong FUN_142bac010(undefined8 param_1,longlong param_2)

{
  longlong lVar1;
  
  if (param_2 != 0) {
    lVar1 = FUN_144e985d0();
    if (lVar1 != 0) {
      return lVar1;
    }
    if (pcRam0000000149e47978 != (code *)0x0) {
      lVar1 = (*pcRam0000000149e47978)(param_2,8);
      return lVar1;
    }
  }
  return 0;
}

