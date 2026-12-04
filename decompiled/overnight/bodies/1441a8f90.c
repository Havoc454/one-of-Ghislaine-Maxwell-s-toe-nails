/* 1441a8f90 | Ghidra decompilation */

int FUN_1441a8f90(char *param_1)

{
  char cVar1;
  uint uVar2;
  
  if (param_1 == (char *)0x0) {
    return 0;
  }
  uVar2 = 0x4bbcc2da;
  cVar1 = *param_1;
  while (cVar1 != '\0') {
    param_1 = param_1 + 1;
    uVar2 = ((int)cVar1 + uVar2) * 0x401;
    uVar2 = uVar2 >> 6 ^ uVar2;
    cVar1 = *param_1;
  }
  return (uVar2 * 9 >> 0xb ^ uVar2 * 9) * 0x8001;
}

