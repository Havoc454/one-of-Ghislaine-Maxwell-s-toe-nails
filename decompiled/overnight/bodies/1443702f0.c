/* 1443702f0 | Ghidra decompilation */

ulonglong FUN_1443702f0(undefined8 *param_1,longlong param_2)

{
  byte bVar1;
  ulonglong uVar2;
  
  uVar2 = (ulonglong)CONCAT31((int3)((ulonglong)param_2 >> 8),*(byte *)(param_2 + 0x6c0)) &
          0xffffffffffffff02;
  bVar1 = (byte)uVar2 >> 1 & *(byte *)(param_2 + 0x6c0);
  if (bVar1 == 1) {
    *(undefined1 *)*param_1 = 1;
  }
  return CONCAT71((int7)(uVar2 >> 8),bVar1) ^ 1;
}

