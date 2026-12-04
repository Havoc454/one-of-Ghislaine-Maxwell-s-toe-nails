/* 142d9a420 | Ghidra decompilation */

void FUN_142d9a420(longlong *param_1,undefined8 param_2,undefined8 param_3)

{
  undefined4 uVar1;
  char cVar2;
  longlong lVar3;
  longlong lVar4;
  longlong lVar5;
  undefined7 uVar6;
  ulonglong uVar7;
  longlong lStack_68;
  undefined1 uStack_60;
  undefined1 uStack_5f;
  longlong *plStack_58;
  undefined *puStack_50;
  code *pcStack_48;
  code *pcStack_40;
  undefined8 uStack_20;
  
  lVar5 = *param_1;
  uVar1 = *(undefined4 *)(lVar5 + 0x9c);
  puStack_50 = &UNK_141bcf8e7;
  lVar3 = FUN_1450f21c0(uVar1);
  if (lVar3 != 0) {
    puStack_50 = &UNK_141bcf90d;
    cVar2 = FUN_144ead4e0(*(undefined8 *)(lVar3 + 8),*(undefined8 *)(lVar3 + 0x28));
    if (cVar2 != '\0') {
      return;
    }
  }
  puStack_50 = &UNK_141bcf8f3;
  lVar3 = FUN_144e63d10(uVar1);
  if (lVar3 == 0) {
    return;
  }
  uVar6 = (undefined7)((ulonglong)param_3 >> 8);
  puStack_50 = &UNK_141bcf923;
  lVar4 = FUN_145001f10(lVar3,0);
  if (lVar4 == 0) {
    return;
  }
  if (*(longlong *)(lVar4 + 0x38) == 0) {
    if ((*(byte *)(lVar3 + 0x234) & 0x80) == 0) {
      return;
    }
  }
  else {
    puStack_50 = &UNK_141bcf93e;
    FUN_1451986d0(*(longlong *)(lVar4 + 0x38),&uStack_20);
    puStack_50 = &UNK_141bcf94f;
    FUN_1412364d0(lVar3,uStack_20,CONCAT71(uVar6,1),1);
  }
  puStack_50 = &UNK_141bcf95a;
  lVar5 = FUN_144fa1860(*(undefined4 *)(lVar5 + 0x9c));
  if ((*(byte *)(lVar3 + 0x230) & 1) == 0) {
    if ((lVar5 == 0) || (uVar7 = *(ulonglong *)(lVar5 + 0xe68), (uVar7 >> 0x21 & 1) == 0))
    goto code_r0x000141bcf979;
code_r0x000141bcf9ad:
    *(ulonglong *)(lVar5 + 0xe68) = uVar7 & 0xfffffffdffffffff;
  }
  else if (lVar5 != 0) {
    uVar7 = *(ulonglong *)(lVar5 + 0xe68);
    goto code_r0x000141bcf9ad;
  }
  LOCK();
  *(uint *)(lVar3 + 0x230) = *(uint *)(lVar3 + 0x230) & 0xfffffffe;
  UNLOCK();
  puStack_50 = &UNK_141bcf9c9;
  FUN_145352350(lVar3);
code_r0x000141bcf979:
  *(byte *)(lVar3 + 0x208) = *(byte *)(lVar3 + 0x208) | 0x10;
  if ((cRam0000000149fedda8 != '\0') ||
     (*(longlong *)((*(ulonglong *)(lVar3 + 8) & 0xfffffffffffffff0) + 0x38) ==
      *(longlong *)(lVar3 + 0x860))) {
    lVar5 = *(longlong *)((*(ulonglong *)(lVar3 + 8) & 0xfffffffffffffff0) + 0x38);
    if ((lVar5 != 0) &&
       ((*(char *)(lVar5 + 0x156) == '\x01' && ((*(byte *)(lVar5 + 0x1c) & 8) == 0)))) {
      FUN_1414b2d80(lVar5,(longlong)register0x00000020 + -1,0);
    }
    return;
  }
  uVar7 = *(ulonglong *)(lVar3 + 8) & 0xfffffffffffffff0;
  uVar1 = *(undefined4 *)(uVar7 + 0x9c);
  lVar5 = FUN_1450f21c0(uVar1);
  lVar4 = FUN_144e59150(uVar1);
  if (((lVar4 == 0) || ((*(byte *)(lVar4 + 0x10) & 2) == 0)) && (lVar5 != 0)) {
    lVar4 = *(longlong *)(lVar5 + 0x28);
    cVar2 = FUN_144ead4e0(*(undefined8 *)(lVar5 + 8),lVar4);
    if ((cVar2 != '\0') ||
       ((lVar4 != 0 && (*(uint *)(lVar5 + 0x4ac) & 0xf) == 3 && (*(char *)(lVar4 + 0x156) != '\x01')
        ))) {
      plStack_58 = &lStack_68;
      puStack_50 = &UNK_143c9db20;
      uStack_60 = 0;
      pcStack_48 = FUN_1408d04c0;
      uStack_5f = 0;
      pcStack_40 = NoOp_140004380;
      lStack_68 = lVar3;
      FUN_1402e5b80(6);
      return;
    }
  }
  lVar5 = *(longlong *)(uVar7 + 0x38);
  if ((lVar5 != 0) && ((*(byte *)(lVar5 + 0x1a) & 0x60) != 0x20)) {
    plStack_58 = (longlong *)CONCAT71(plStack_58._1_7_,5);
    FUN_1414b2d80(lVar5,&plStack_58,0);
    FUN_140c95e00(*(undefined8 *)(uVar7 + 0x38),0xffffffff00000000);
    FUN_14546b950(*(undefined8 *)(uVar7 + 0x38),0,0);
  }
  return;
}

