/* 14352f700 | Ghidra decompilation */

undefined8 FUN_14352f700(longlong *param_1,longlong param_2)

{
  longlong lVar1;
  char cVar2;
  char cVar3;
  longlong lVar4;
  
  cVar3 = *(char *)((longlong)param_1 + 9);
  lVar1 = param_1[1];
  lVar4 = *param_1;
  if (*(char *)(param_2 + 0x30) == '\x03') {
    cVar2 = FUN_144db7b40(*(undefined4 *)(param_2 + 0x9c));
    if (cVar2 == '\0') {
      if (((char)lVar1 != '\0') && (cVar2 = FUN_141524070(lVar4,param_2), cVar2 != '\0')) {
        return 1;
      }
      if ((cVar3 != '\0') && (cVar3 = FUN_144ebbed0(param_2,0), cVar3 != '\0')) {
        return 1;
      }
    }
  }
  else if ((((*(char *)(param_2 + 0x30) == '\x02') &&
            (lVar4 = FUN_144e63d10(*(undefined4 *)(lVar4 + 0x9c)), lVar4 != 0)) &&
           ((*(byte *)(lVar4 + 0xb79) & 8) != 0)) &&
          (lVar4 = FUN_1450021b0(*(undefined8 *)(lVar4 + 0x688)), lVar4 == param_2)) {
    return 1;
  }
  return 0;
}

