/* 141906ad0 | Ghidra decompilation */

undefined8 FUN_141906ad0(longlong *param_1,longlong param_2)

{
  longlong lVar1;
  
  lVar1 = *param_1;
  if (lVar1 == param_2) {
    *(undefined1 *)param_1[1] = 0;
  }
  return CONCAT71((int7)((ulonglong)lVar1 >> 8),lVar1 != param_2);
}

