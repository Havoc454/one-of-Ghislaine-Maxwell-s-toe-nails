/* 142ce5f20 | Ghidra decompilation */

void thunk_FUN_142ce5f30(longlong *param_1)

{
  undefined4 uVar1;
  char cVar2;
  longlong lVar3;
  longlong lVar4;
  longlong lStack_48;
  undefined1 uStack_40;
  longlong *plStack_38;
  code *pcStack_30;
  code *pcStack_28;
  code *pcStack_20;
  
  uVar1 = *(undefined4 *)(*param_1 + 0x9c);
  lVar3 = FUN_144da10f0(uVar1);
  if ((lVar3 == 0) ||
     ((lVar4 = FUN_144f3ea40(*(undefined8 *)(lVar3 + 0x650),0x1c3), lVar4 == 0 &&
      (lVar4 = FUN_144f3ea40(*(undefined8 *)(lVar3 + 0x658),0x1c3), lVar4 == 0)))) {
    lVar3 = FUN_144f3e9a0(uVar1,0,0xffffffff);
    if ((lVar3 != 0) &&
       ((cVar2 = FUN_1452fec40(*(undefined4 *)(lVar3 + 0xd0),*(undefined8 *)(lVar3 + 0x1e0),0),
        cVar2 != '\0' && (cVar2 = FUN_1458f1990(lVar3), cVar2 == '\0')))) {
      lVar3 = *param_1;
      if (*(char *)((longlong)param_1 + 9) == '\x01') {
        lVar4 = FUN_140d6b730(*(undefined4 *)(lVar3 + 0x9c),0,0);
        if (lVar4 != 0) {
          FUN_1430660b0(lVar4,1,8,0,0);
          return;
        }
      }
      plStack_38 = &lStack_48;
      uStack_40 = (undefined1)param_1[1];
      pcStack_30 = FUN_142ce6080;
      pcStack_28 = FUN_1408d04c0;
      pcStack_20 = NoOp_140004380;
      lStack_48 = lVar3;
      FUN_1402e5b80(4);
    }
  }
  else {
    FUN_145e6dad0(lVar4,0,0,*(undefined1 *)((longlong)param_1 + 9));
    if ((*(char *)((longlong)param_1 + 10) == '\x01') &&
       ((*(uint *)(lVar4 + 0x178) >> 0x11 & 1) == 0)) {
      *(uint *)(lVar4 + 0x178) = *(uint *)(lVar4 + 0x178) | 0x20000;
    }
  }
  return;
}

