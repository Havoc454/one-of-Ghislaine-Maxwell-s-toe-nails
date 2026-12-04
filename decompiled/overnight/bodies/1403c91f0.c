/* 1403c91f0 | Ghidra decompilation */

ulonglong FUN_1403c91f0(longlong param_1)

{
  undefined4 uVar1;
  char cVar2;
  longlong lVar3;
  undefined8 unaff_RBX;
  undefined7 uVar5;
  ulonglong uVar4;
  
  uVar1 = *(undefined4 *)(param_1 + 0x9c);
  lVar3 = FUN_144e59150();
  uVar5 = (undefined7)((ulonglong)unaff_RBX >> 8);
  uVar4 = CONCAT71(uVar5,2);
  if (*(char *)(*(longlong *)(lVar3 + 0x18) + 0x35) == '\x01') {
    cVar2 = FUN_144e70fe0(uVar1);
    if (cVar2 == '\0') {
      lVar3 = FUN_144fa1860(uVar1);
      if ((((lVar3 != 0) && (uVar4 = CONCAT71(uVar5,1), *(int *)(lVar3 + 0x1550) == 0)) &&
          (*(int *)(lVar3 + 0x1554) == 0)) &&
         (uVar4 = CONCAT71(uVar5,2), *(int *)(lVar3 + 0x1560) == 0)) {
        uVar4 = CONCAT71(uVar5,'\x02' - (*(int *)(lVar3 + 0x1564) == 0));
      }
    }
  }
  return uVar4 & 0xffffffff;
}

