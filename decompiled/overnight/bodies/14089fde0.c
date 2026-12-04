/* 14089fde0 | Ghidra decompilation */

byte thunk_FUN_14089fdf0(void)

{
  undefined4 uVar1;
  char cVar2;
  longlong lVar3;
  ulonglong uVar4;
  byte bVar5;
  
  if (DAT_1492dcfd8 != '\0') {
    return 1;
  }
  cVar2 = FUN_1401a2230();
  if ((cVar2 != '\0') && (lRam000000014ab56e38 != 0)) {
    uVar1 = *(undefined4 *)(lRam000000014ab56e38 + 0x9c);
    bVar5 = 0;
    cVar2 = FUN_144f47580(uVar1,0,0);
    if (cVar2 != '\0') goto code_r0x00014089fedc;
    lVar3 = FUN_144da10f0(uVar1);
    if (((lVar3 != 0) && ((*(byte *)(lVar3 + 0x3c2) & 1) != 0)) &&
       (0 < (int)*(uint *)(lVar3 + 0x3b8))) {
      uVar4 = 0;
      do {
        if (*(short *)(lVar3 + 0x352 + uVar4 * 4) == 0x10) {
          lVar3 = FUN_144f3ea40(*(undefined8 *)(lVar3 + 0x650),0x10);
          if ((lVar3 != 0) &&
             (cVar2 = FUN_140632350(*(undefined8 *)(lVar3 + 0x188),*(undefined4 *)(lVar3 + 0x358)),
             cVar2 != '\0')) goto code_r0x00014089fee9;
          break;
        }
        uVar4 = uVar4 + 1;
      } while (*(uint *)(lVar3 + 0x3b8) != uVar4);
    }
    lVar3 = FUN_144eda700(uVar1);
    if ((lVar3 == 0) || (lVar3 = FUN_14537e3a0(lVar3), lVar3 != 0)) {
      lVar3 = FUN_144dd7540(uVar1);
      if (lVar3 == 0) {
        bVar5 = 1;
      }
      else {
        bVar5 = *(byte *)(lVar3 + 0x4b1) ^ 1;
      }
      goto code_r0x00014089fedc;
    }
  }
code_r0x00014089fee9:
  bVar5 = 0;
code_r0x00014089fedc:
  return bVar5 & 1;
}

