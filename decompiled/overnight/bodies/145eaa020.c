/* 145eaa020 | Ghidra decompilation */

void FUN_145eaa020(undefined8 param_1,longlong *param_2)

{
  code *pcVar1;
  char cVar2;
  longlong lVar3;
  undefined8 uVar4;
  undefined7 uVar6;
  ulonglong uVar5;
  undefined8 unaff_RBX;
  undefined8 unaff_RBP;
  undefined8 unaff_RDI;
  undefined8 uStack_28;
  undefined6 uStack_20;
  undefined2 uStack_1a;
  undefined5 uStack_18;
  undefined1 uStack_13;
  undefined2 uStack_12;
  
  cVar2 = FUN_1451d9950();
  if (cVar2 == '\0') {
    return;
  }
  pcVar1 = *(code **)(*param_2 + 0x30);
  if ((pcVar1 == AddressAt_18_1405926e0) || (pcVar1 == AddressAt_18_1405926e0)) {
    param_2 = param_2 + 3;
  }
  else {
    param_2 = (longlong *)(*pcVar1)(param_2);
  }
  uVar6 = (undefined7)((ulonglong)unaff_RBX >> 8);
  uVar5 = CONCAT71(uVar6,*(undefined1 *)((longlong)param_2 + 0x22));
  cVar2 = FUN_144e7f7e0(uVar5 & 0xffffffff);
  if (cVar2 != '\0') {
    if (param_2[2] != 0) {
      FUN_14031f700();
      uVar5 = CONCAT71(uVar6,*(undefined1 *)((longlong)param_2 + 0x22));
    }
    cVar2 = FUN_1450bc790(uVar5 & 0xffffffff);
    if (cVar2 == '\0') {
      cVar2 = FUN_1452295f0((short)param_2[4]);
      if (cVar2 == '\0') {
        if (*(code **)(*param_2 + 0x98) == FUN_1451d9a50) {
          FUN_1451d9a50(param_2);
        }
        else {
          (**(code **)(*param_2 + 0x98))(param_2);
        }
      }
      cVar2 = FUN_144e236f0(*(undefined1 *)((longlong)param_2 + 0x22));
      if ((cVar2 != '\0') && (cVar2 = FUN_14031f6f0(param_2), cVar2 != '\0')) {
        uStack_18 = (undefined5)unaff_RBP;
        uStack_13 = (undefined1)((ulonglong)unaff_RBP >> 0x28);
        uStack_12 = (undefined2)((ulonglong)unaff_RBP >> 0x30);
        uStack_20 = (undefined6)unaff_RBX;
        uStack_1a = (undefined2)((ulonglong)unaff_RBX >> 0x30);
        uVar5 = CONCAT71((int7)((ulonglong)unaff_RDI >> 8),*(undefined1 *)((longlong)param_2 + 0x22)
                        );
        cVar2 = FUN_145229600(uVar5 & 0xffffffff);
        FUN_1450bc790(uVar5 & 0xffffffff);
        if (cVar2 != '\0') {
          lVar3 = ReadGlobalU64_14999abd8_145ea99f0();
          cVar2 = FUN_1422fd440(*(undefined4 *)(lVar3 + 0x48),(int)param_2[3]);
          if (cVar2 != '\0') {
            FUN_1422fd320(param_2,1);
            FUN_141b16c80(param_2,3);
            *(undefined1 *)((longlong)param_2 + 0x23) = 0;
            cVar2 = (**(code **)(*param_2 + 0x40))(param_2);
            if (cVar2 == '\x01') goto FUN_1422fd450;
          }
        }
        return;
      }
    }
    else {
      FUN_141321440(param_2);
      cVar2 = (**(code **)(*param_2 + 0x50))(param_2);
      if (cVar2 != '\0') {
FUN_1422fd450:
        uVar4 = ReadGlobalU64_14999abd8_145ea99f0();
        FUN_1422fd4f0(uVar4,param_2,*(undefined1 *)((longlong)param_2 + 0x23));
        *(undefined1 *)((longlong)param_2 + 0x23) = 0;
        FUN_1422fd570(param_2[1]);
        (**(code **)(*param_2 + 0x60))(param_2);
        FUN_1422fd590(param_2);
        FUN_1422fd5f0(param_2[2]);
        FUN_1422fd600(param_2);
        cVar2 = FUN_144da4370(*(undefined4 *)((longlong)param_2 + 0x1c));
        if (cVar2 == '\0') {
          uStack_20 = 0;
          uStack_1a = 0;
          uStack_18 = 0;
          uStack_13 = 0;
          uStack_28 = (ulonglong)*(uint *)(param_2 + 3);
          (**(code **)(*param_2 + 0x10))(param_2,(longlong)&uStack_28 + 4);
          uStack_13 = 0;
          (**(code **)(*plRam0000000149e24da0 + 0x10))(plRam0000000149e24da0,&uStack_28);
        }
        return;
      }
    }
  }
  return;
}

