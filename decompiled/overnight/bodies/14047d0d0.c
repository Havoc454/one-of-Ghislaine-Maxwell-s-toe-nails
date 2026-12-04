/* 14047d0d0 | Ghidra decompilation */

ulonglong thunk_FUN_14047d0e0(longlong param_1)

{
  byte bVar1;
  undefined4 uVar2;
  char cVar3;
  longlong lVar4;
  longlong lVar5;
  undefined8 unaff_RBX;
  undefined7 uVar7;
  ulonglong uVar6;
  
  uVar2 = *(undefined4 *)(param_1 + 0x9c);
  lVar4 = FUN_144db6340(uVar2);
  bVar1 = *(byte *)(lVar4 + 0x6b1);
  uVar7 = (undefined7)((ulonglong)unaff_RBX >> 8);
  uVar6 = CONCAT71(uVar7,3);
  if ((bVar1 & 4) == 0) {
    lVar5 = FUN_14047d150(uVar2);
    if ((*(int *)(lVar5 + 0x28) == 0) &&
       (uVar6 = CONCAT71(uVar7,1), (bVar1 & 8) == 0 && (*(byte *)(lVar4 + 0x6b0) & 4) == 0)) {
      cVar3 = FUN_14047d170(param_1);
      uVar6 = CONCAT71(uVar7,'\x02' - cVar3);
    }
  }
  return uVar6 & 0xffffffff;
}

