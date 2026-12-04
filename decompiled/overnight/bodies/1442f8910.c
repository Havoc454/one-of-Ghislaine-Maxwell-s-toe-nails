/* 1442f8910 | Ghidra decompilation */

undefined8 FUN_1442f8910(longlong *param_1)

{
  undefined4 uVar1;
  char cVar2;
  longlong lVar3;
  longlong lVar4;
  undefined8 uVar5;
  longlong lStack_30;
  undefined1 uStack_28;
  longlong *plStack_20;
  code *pcStack_18;
  
  lStack_30 = *param_1;
  if ((char)param_1[1] != '\x01') {
    plStack_20 = &lStack_30;
    uStack_28 = 0;
    pcStack_18 = FUN_14384f930;
    uVar5 = FUN_1402e5b80(4);
    return uVar5;
  }
  if (lStack_30 != 0) {
    uVar1 = *(undefined4 *)(lStack_30 + 0x9c);
    lVar3 = FUN_1451cada0(uVar1);
    lVar4 = FUN_1450e1520(uVar1);
    if ((lVar4 != 0 && lVar3 != 0) &&
       ((cVar2 = FUN_145315c50(*(undefined8 *)(lVar4 + 0x90)), cVar2 != '\0' ||
        (cVar2 = FUN_145315c50(*(undefined8 *)(lVar4 + 0xb8)), cVar2 != '\0')))) {
      FUN_141a41cd0(lVar3 + 0x1410,0,1);
      plStack_20 = (longlong *)CONCAT26(plStack_20._6_2_,0x100010000);
      pcStack_18 = (code *)0x100000000;
      uVar5 = FUN_140407090(lVar3 + 0x1410,1,1);
      return uVar5;
    }
  }
  return 0;
}

