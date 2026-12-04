/* 1430a2ed0 | Ghidra decompilation */

void FUN_1430a2ed0(longlong *param_1)

{
  longlong lVar1;
  
  if (*(longlong *)(*param_1 + 8) != 0) {
    lVar1 = FUN_144e371c0(*(undefined4 *)(*(longlong *)(*param_1 + 8) + 0x9c));
    if (lVar1 != 0) {
      LOCK();
      *(undefined1 *)(lVar1 + 0x62) = 1;
      UNLOCK();
    }
  }
  return;
}

