/* 140f585c0 | Ghidra decompilation */

undefined8 FUN_140f585c0(longlong param_1,longlong param_2)

{
  char cVar1;
  uint uVar2;
  undefined8 in_RAX;
  ulonglong uVar3;
  undefined8 uVar4;
  
  cVar1 = *(char *)(param_1 + 0x2b);
  uVar3 = CONCAT71((int7)((ulonglong)in_RAX >> 8),cVar1);
  if ((((cVar1 != '\0') && (cVar1 != '\x01')) &&
      (uVar2 = *(uint *)(param_1 + 0xc) & 0x420000, uVar3 = (ulonglong)uVar2, uVar2 == 0)) ||
     ((*(char *)(param_2 + 0x10) == '\x01' && (*(float *)(param_1 + 8) < *(float *)(param_2 + 8)))))
  {
    uVar4 = 0;
  }
  else {
    uVar4 = CONCAT71((int7)(uVar3 >> 8),1);
  }
  return uVar4;
}

