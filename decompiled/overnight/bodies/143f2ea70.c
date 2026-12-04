/* 143f2ea70 | Ghidra decompilation */

undefined8 FUN_143f2ea70(longlong *param_1)

{
  longlong lVar1;
  
  lVar1 = *param_1;
  if ((*(byte *)(lVar1 + 0x39a5) & 1) == 0) {
    return 0;
  }
  return CONCAT71((int7)((ulonglong)lVar1 >> 8),*(undefined1 *)(*(longlong *)(lVar1 + 0x18) + 0xfb4)
                 );
}

