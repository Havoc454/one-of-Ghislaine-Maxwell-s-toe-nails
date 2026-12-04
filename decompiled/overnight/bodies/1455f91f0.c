/* 1455f91f0 | Ghidra decompilation */

ulonglong FUN_1455f91f0(int param_1,undefined8 *param_2)

{
  int *piVar1;
  int iVar2;
  longlong lVar3;
  longlong lVar4;
  code *pcVar5;
  int iVar6;
  uint uVar7;
  undefined8 uVar8;
  ulonglong uVar9;
  int iVar10;
  uint uVar11;
  bool bVar12;
  longlong lVar13;
  
  iVar10 = 0;
  if (param_1 == 0) {
    uVar9 = FUN_1455dde50(*param_2,0);
  }
  else if (param_1 == 1) {
    lVar3 = param_2[3];
    lVar4 = *(longlong *)(lVar3 + 0x28);
    if (lVar4 == 0) {
code_r0x0001455f91e3:
      FUN_1455eb7b0(iVar10);
      pcVar5 = (code *)swi(3);
      uVar9 = (*pcVar5)();
      return uVar9;
    }
    iVar6 = *(int *)(lVar4 + 8);
    do {
      if (iVar6 == 0) goto code_r0x0001455f91e3;
      iVar10 = iVar6 + 1;
      LOCK();
      iVar2 = *(int *)(lVar4 + 8);
      bVar12 = iVar6 == iVar2;
      if (bVar12) {
        *(int *)(lVar4 + 8) = iVar10;
      }
      else {
        iVar6 = iVar2;
      }
      UNLOCK();
    } while (!bVar12);
    lVar4 = *(longlong *)(lVar3 + 0x20);
    lVar3 = *(longlong *)(lVar3 + 0x28);
    lVar13 = lVar4;
    uVar8 = ReadU64_0_145613c70(lVar4 + 0x88);
    if ((lVar3 == 0) || (*(int *)(lVar3 + 8) < 3)) {
      FUN_14563a830(*(undefined8 *)(lVar4 + 0xc0));
      if (lVar3 != 0) {
        LOCK();
        piVar1 = (int *)(lVar3 + 8);
        iVar10 = *piVar1;
        *piVar1 = *piVar1 + -1;
        UNLOCK();
        if (iVar10 == 1) {
          _guard_dispatch_icall(lVar3);
          LOCK();
          piVar1 = (int *)(lVar3 + 0xc);
          iVar10 = *piVar1;
          *piVar1 = *piVar1 + -1;
          UNLOCK();
          if (iVar10 == 1) {
            _guard_dispatch_icall();
          }
        }
      }
      uVar7 = FUN_1455dda98(uVar8,0,param_2,&UNK_1455f9320,lVar13);
      uVar11 = 0x8000000a;
      if ((int)uVar7 < 0) {
        uVar11 = uVar7;
      }
      uVar9 = (ulonglong)uVar11;
    }
    else {
      uVar7 = FUN_1455dde50(*param_2,10);
      uVar11 = 0x8000000a;
      if ((int)uVar7 < 0) {
        uVar11 = uVar7;
      }
      LOCK();
      piVar1 = (int *)(lVar3 + 8);
      iVar10 = *piVar1;
      *piVar1 = *piVar1 + -1;
      UNLOCK();
      if (iVar10 == 1) {
        _guard_dispatch_icall(lVar3);
        LOCK();
        piVar1 = (int *)(lVar3 + 0xc);
        iVar10 = *piVar1;
        *piVar1 = *piVar1 + -1;
        UNLOCK();
        if (iVar10 == 1) {
          _guard_dispatch_icall(lVar3);
        }
      }
      uVar9 = (ulonglong)uVar11;
    }
  }
  else {
    uVar9 = 0;
  }
  return uVar9;
}

