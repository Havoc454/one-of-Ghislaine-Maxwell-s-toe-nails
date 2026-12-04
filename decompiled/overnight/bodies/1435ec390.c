/* 1435ec390 | Ghidra decompilation */

bool FUN_1435ec390(longlong param_1,longlong param_2)

{
  bool bVar1;
  
  bVar1 = true;
  if ((((*(char *)(param_1 + 0x2c) == '\x02') &&
       ((bool)*(char *)(param_2 + 0x14) == ((*(uint *)(param_1 + 0xc) >> 3 & 1) != 0))) &&
      ((*(char *)(param_2 + 0x15) != '\x01' || (*(char *)(param_1 + 0x2e) == '\0')))) &&
     ((*(uint *)(param_2 + 0x18 + (ulonglong)(*(byte *)(param_1 + 0x2b) >> 5) * 4) >>
       (*(byte *)(param_1 + 0x2b) & 0x1f) & 1) != 0)) {
    *(undefined4 *)(param_2 + 0x1c + (longlong)*(int *)(param_2 + 0x120) * 4) =
         *(undefined4 *)(param_1 + 0x14);
    bVar1 = *(int *)(param_2 + 0x120) < 0x3f;
    *(int *)(param_2 + 0x120) = *(int *)(param_2 + 0x120) + 1;
  }
  return bVar1;
}

