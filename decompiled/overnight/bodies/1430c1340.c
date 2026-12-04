/* 1430c1340 | Ghidra decompilation */

void FUN_1430c1340(longlong param_1,longlong param_2)

{
  undefined4 uVar1;
  undefined8 uVar2;
  longlong lVar3;
  char cVar4;
  uint uStack_28;
  undefined4 uStack_24;
  
  uVar2 = *(undefined8 *)(param_2 + 8);
  lVar3 = *(longlong *)(param_1 + 0x10);
  FUN_1403c5fd0(&uStack_24,uVar2,0x699c29ea);
  FUN_1437b6420(&uStack_28,uVar2);
  uVar1 = *(undefined4 *)(lVar3 + 0x9c);
  cVar4 = FUN_1413c4b10(uVar1,uStack_24,0,1,0);
  if (cVar4 != '\0') {
    if ((uStack_28 & 1) == 0) {
      if ((uStack_28 & 2) == 0) {
        return;
      }
      cVar4 = FUN_144db7b40(uVar1);
      if ((cVar4 == '\0') && (cVar4 = FUN_141365d70(lVar3), cVar4 == '\0')) {
        return;
      }
    }
    *(byte *)(param_1 + 0xb99) = *(byte *)(param_1 + 0xb99) | 1;
  }
  return;
}

