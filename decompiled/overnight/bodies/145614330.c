/* 145614330 | Ghidra decompilation */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_145614330(uint param_1,undefined8 *param_2)

{
  int *piVar1;
  int iVar2;
  longlong *plVar3;
  longlong lVar4;
  ulonglong uVar5;
  undefined8 ***pppuVar6;
  undefined1 auStack_318 [32];
  longlong lStack_2f8;
  undefined8 ***apppuStack_288 [2];
  undefined8 uStack_278;
  ulonglong uStack_270;
  ulonglong uStack_28;
  
  uVar5 = (ulonglong)param_1;
  uStack_28 = _DAT_1467e2038 ^ (ulonglong)auStack_318;
  plVar3 = (longlong *)param_2[3];
  lVar4 = plVar3[1];
  if (uVar5 < 0x1f) {
    FUN_1455ea590(apppuStack_288,*(undefined8 *)(&UNK_145fbf0b0 + uVar5 * 8));
  }
  else {
    apppuStack_288[0] = (undefined8 ***)0x0;
    uStack_278 = 0;
    uStack_270 = 0xf;
  }
  pppuVar6 = apppuStack_288;
  if (0xf < uStack_270) {
    pppuVar6 = apppuStack_288[0];
  }
  lStack_2f8 = lVar4;
  Import_HCTraceImplMessage_145f400e0(0x1467e2070,5,&UNK_14678d788,pppuVar6);
  if (0xf < uStack_270) {
    FUN_145613720(apppuStack_288[0],0);
  }
  if (param_1 == 0) {
    FUN_1455dde50(*param_2,(int)plVar3[2]);
  }
  else if (((param_1 == 1) || (param_1 == 2)) || (param_1 == 3)) {
    if (*plVar3 != 0) {
      _guard_dispatch_icall(*plVar3,uVar5,param_2);
    }
  }
  else if (param_1 == 4) {
    if (*plVar3 != 0) {
      _guard_dispatch_icall(*plVar3,4,param_2);
    }
    if (plVar3[4] != 0) {
      LOCK();
      piVar1 = (int *)(plVar3[4] + 0xc);
      iVar2 = *piVar1;
      *piVar1 = *piVar1 + -1;
      UNLOCK();
      if (iVar2 == 1) {
        _guard_dispatch_icall();
      }
    }
    lVar4 = *plVar3;
    if (lVar4 != 0) {
      _guard_dispatch_icall(lVar4,0);
      FUN_145613720(lVar4,0);
    }
    FUN_145613720(plVar3,0);
  }
  FUN_1455ea040(uStack_28 ^ (ulonglong)auStack_318);
  return;
}

