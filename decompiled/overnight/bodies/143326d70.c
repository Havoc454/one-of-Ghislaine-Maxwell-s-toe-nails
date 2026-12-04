/* 143326d70 | Ghidra decompilation */

/* WARNING: Removing unreachable block (ram,0x000143327036) */
/* WARNING: Removing unreachable block (ram,0x00014332703b) */
/* WARNING: Removing unreachable block (ram,0x000143327050) */
/* WARNING: Removing unreachable block (ram,0x00014332705d) */
/* WARNING: Removing unreachable block (ram,0x000143327090) */
/* WARNING: Removing unreachable block (ram,0x0001433272a3) */
/* WARNING: Removing unreachable block (ram,0x0001433272a6) */
/* WARNING: Removing unreachable block (ram,0x000143327305) */
/* WARNING: Removing unreachable block (ram,0x000143327311) */
/* WARNING: Removing unreachable block (ram,0x000143327317) */
/* WARNING: Removing unreachable block (ram,0x000143327320) */
/* WARNING: Removing unreachable block (ram,0x000143327327) */
/* WARNING: Removing unreachable block (ram,0x00014332732b) */
/* WARNING: Removing unreachable block (ram,0x000143327357) */
/* WARNING: Removing unreachable block (ram,0x00014332735d) */

void FUN_143326d70(longlong *param_1,longlong param_2,int *param_3)

{
  longlong lVar1;
  undefined8 uVar2;
  char cVar3;
  int iVar4;
  undefined4 uVar5;
  undefined8 *puVar6;
  longlong lVar7;
  ulonglong uVar8;
  longlong lVar9;
  bool bVar10;
  bool bVar11;
  undefined4 uStack_58;
  undefined4 uStack_54;
  longlong lStack_50;
  
  lVar7 = *param_1;
  lVar1 = *(longlong *)(param_2 + 0x60);
  if (lVar1 == 0) {
    return;
  }
  lStack_50 = *(longlong *)(param_2 + 0x88);
  iVar4 = *(int *)(lVar1 + 0x10);
  lVar9 = *(longlong *)(param_2 + 0x20) - lStack_50;
  if (((iVar4 == -0x3c702c11) || (iVar4 == 0x2740fceb)) || (iVar4 == -0x1975b568)) {
    FUN_141ddfbf0(*(undefined8 *)(param_3 + 10),*(undefined4 *)(lVar1 + 0x2c));
    if ((iVar4 == -0x3c702c11) || (iVar4 == 0x2740fceb)) {
      puVar6 = (undefined8 *)
               FUN_145416470(*(undefined8 *)(*(longlong *)(lVar7 + 0x48) + 0x10),param_2 + 0x10);
      if (puVar6 != (undefined8 *)0x0) {
        (**(code **)*puVar6)(puVar6,0x4dd307d3);
      }
      if (lVar9 < 1) {
        return;
      }
      iVar4 = *param_3;
      if (iVar4 == 0) {
        lVar7 = (**(code **)(**(longlong **)(param_3 + 10) + 0x68))();
        iVar4 = *(int *)(lVar7 + 0xc);
      }
      if (iVar4 == -0x3cdfc479) {
        return;
      }
      uVar8 = (ulonglong)(uint)param_3[0xd];
      if (uVar8 == 0) {
        bVar10 = false;
      }
      else {
        lVar7 = 0;
        do {
          if (*(int *)(*(longlong *)(param_3 + 0xe) + lVar7) == -0x21a35eb1) {
            return;
          }
          lVar7 = lVar7 + 0x18;
        } while (uVar8 * 0x18 != lVar7);
        lVar7 = 0;
        do {
          bVar10 = *(int *)(*(longlong *)(param_3 + 0xe) + lVar7) == 0x47ae252b;
          if (bVar10) break;
          bVar11 = uVar8 * 0x18 + -0x18 != lVar7;
          lVar7 = lVar7 + 0x18;
        } while (bVar11);
      }
      puVar6 = (undefined8 *)
               FUN_140d302c0(*(undefined8 *)(*(longlong *)(param_3 + 10) + 0x50),
                             *(undefined4 *)(lVar1 + 8),0x14abb6900,0xa1212100);
      if (puVar6 == (undefined8 *)0x0) {
        return;
      }
      cVar3 = (**(code **)*puVar6)(puVar6,0x1aca70e);
      if (cVar3 == '\0') {
        return;
      }
      lVar7 = Call_142ee45a0_142ee4580(puVar6);
      if (lVar7 == 0) {
        return;
      }
      lVar9 = *(longlong *)(lVar7 + 0x78);
      if (lVar9 == 0) {
        return;
      }
      if (!bVar10) {
        uVar2 = *(undefined8 *)(param_3 + 2);
        FUN_140f0d1b0(*(undefined8 *)(lVar9 + 0x10),&uStack_54);
        FUN_143327100(uStack_54,uVar2);
      }
      if (*(int *)(lVar1 + 0x10) != 0x2740fceb) {
        return;
      }
      if ((*(longlong *)(lVar7 + 0x78) == 0) ||
         (lVar7 = *(longlong *)(*(longlong *)(lVar7 + 0x78) + 0x28), lVar7 == 0)) {
        FUN_140f0d1b0(*(undefined8 *)(lVar9 + 0x10),&uStack_58);
        lVar7 = 0;
        uVar5 = 0;
      }
      else {
        uVar5 = FUN_143327160(*(undefined4 *)(*(longlong *)(lVar7 + 0x10) + 0x30));
        FUN_140f0d1b0(*(undefined8 *)(lVar9 + 0x10),&uStack_58);
      }
      FUN_143327130(uStack_58,lVar7,uVar5);
      return;
    }
    if (iVar4 == -0x1975b568) {
      if (lVar9 < 1) {
        return;
      }
      FUN_1433270c0(param_3[0xd],*(undefined8 *)(param_3 + 0xe),*(undefined4 *)(lVar1 + 8));
      return;
    }
  }
  if (0 < lVar9 && *(int *)(lVar1 + 0xc) == 0x6d0143f0) {
    FUN_1433271c0(*(undefined8 *)(lVar1 + 0x30),*(undefined2 *)(lVar1 + 0x38));
  }
  return;
}

