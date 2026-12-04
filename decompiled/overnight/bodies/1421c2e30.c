/* 1421c2e30 | Ghidra decompilation */

ulonglong FUN_1421c2e30(longlong *param_1)

{
  longlong lVar1;
  byte bVar2;
  undefined8 in_RAX;
  undefined7 uVar3;
  
  lVar1 = *param_1;
  if (*(char *)(lVar1 + 0x47b) == '\0') {
    uVar3 = (undefined7)((ulonglong)in_RAX >> 8);
    bVar2 = 1;
    if (*(char *)(lVar1 + 0x47a) == '\x01') {
      bVar2 = *(byte *)(lVar1 + 0xc1) ^ 1;
    }
  }
  else {
    bVar2 = 0;
    uVar3 = 0;
  }
  return CONCAT71(uVar3,bVar2) & 0xffffffffffffff01;
}

