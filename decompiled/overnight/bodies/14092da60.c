/* 14092da60 | Ghidra decompilation */

undefined8 thunk_FUN_14092da70(void)

{
  undefined4 uVar1;
  longlong lVar2;
  char cVar3;
  uint uVar4;
  longlong lVar5;
  undefined8 uStack_28;
  undefined8 uStack_20;
  
  uVar4 = FUN_144dc06c0(uRam00000001492dd0f0);
  if (((499 < uVar4) && (cVar3 = FUN_1451ed070(), cVar3 == '\0')) &&
     (cVar3 = ReadGlobalU8_147128740_144f862e0(), lVar2 = lRam000000014ab56e38, cVar3 == '\0')) {
    if (lRam000000014ab56e38 == 0) {
      return 1;
    }
    uVar1 = *(undefined4 *)(lRam000000014ab56e38 + 0x9c);
    lVar5 = FUN_144ef6280(uVar1);
    if (((lVar5 == 0) ||
        (((*(byte *)(lVar5 + 0x13) & 2) == 0 && ((*(byte *)(lVar5 + 0x9f) & 2) == 0)))) &&
       (cVar3 = FUN_145069e80(uVar1), cVar3 == '\0')) {
      uStack_28 = *(undefined8 *)(lVar2 + 0x70);
      uStack_20 = *(undefined8 *)(lVar2 + 0x78);
      cVar3 = FUN_144f68bd0(&uStack_28,uVar1,9);
      if (cVar3 == '\0') {
        return 1;
      }
    }
  }
  return 0;
}

