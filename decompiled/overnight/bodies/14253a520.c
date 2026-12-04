/* 14253a520 | Ghidra decompilation */

undefined8 FUN_14253a520(undefined8 param_1,longlong param_2)

{
  longlong lVar1;
  ulonglong uVar2;
  
  lVar1 = *(longlong *)(*(longlong *)(*(longlong *)(param_2 + 0x78) + 0x28) + 0x10);
  uVar2 = CONCAT71((int7)((ulonglong)lVar1 >> 8),*(undefined1 *)(lVar1 + 0x34d)) &
          0xffffffffffffff20;
  return CONCAT71((int7)(uVar2 >> 8),(byte)uVar2 >> 5);
}

