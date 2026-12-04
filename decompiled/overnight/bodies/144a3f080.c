/* 144a3f080 | Ghidra decompilation */

void FUN_144a3f080(longlong param_1,longlong param_2)

{
  undefined8 uVar1;
  char cVar2;
  undefined4 uVar3;
  longlong lVar4;
  undefined4 *puVar5;
  longlong *plVar6;
  longlong lVar7;
  undefined8 uVar8;
  undefined4 uStack_dc;
  undefined1 auStack_d8 [8];
  undefined8 uStack_d0;
  undefined8 uStack_c8;
  undefined8 uStack_c0;
  undefined1 auStack_b8 [16];
  undefined8 uStack_a8;
  undefined8 uStack_a0;
  undefined8 uStack_98;
  undefined8 uStack_90;
  undefined8 uStack_88;
  undefined8 uStack_80;
  undefined8 uStack_78;
  undefined4 uStack_68;
  undefined4 uStack_64;
  undefined4 uStack_60;
  undefined4 uStack_5c;
  undefined4 uStack_58;
  undefined4 uStack_54;
  undefined8 uStack_50;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  
  uVar1 = *(undefined8 *)(param_2 + 8);
  lVar7 = *(longlong *)(param_1 + 0x10);
  if (lVar7 == 0) {
    return;
  }
  lVar4 = FUN_1431a89b0(uVar1);
  if (lVar4 == 0) {
    return;
  }
  puVar5 = (undefined4 *)FUN_1431a89b0(uVar1);
  uVar3 = FUN_1426b85a0(*puVar5);
  JumpTo_1400050a0_140073530
            (auStack_d8,*(undefined4 *)(param_1 + 0xa70),*(undefined4 *)(param_1 + 0xa74));
  plVar6 = (longlong *)FUN_145cc3120(uVar3);
  if (plVar6 == (longlong *)0x0) {
    return;
  }
  cVar2 = JumpTo_144da3560_144da3550(uStack_d0);
  if (cVar2 != '\0') {
    puVar5 = (undefined4 *)FUN_1431a89e0(uVar1);
    if (((puVar5 != (undefined4 *)0x0) && (cVar2 = FUN_143156b40(auStack_d8,*puVar5), cVar2 != '\0')
        ) && (lVar4 = FUN_140a88b20(auStack_d8,*puVar5), lVar4 != 0)) {
      lVar7 = lVar4;
    }
    puVar5 = (undefined4 *)FUN_1431a8a10(uVar1);
    if (puVar5 != (undefined4 *)0x0) {
      uVar8 = FUN_140a88b20(auStack_d8,*puVar5);
      goto code_r0x000144a3fbc5;
    }
  }
  uVar8 = 0;
code_r0x000144a3fbc5:
  uStack_c8 = *(undefined8 *)(lVar7 + 0x70);
  uStack_c0 = *(undefined8 *)(lVar7 + 0x78);
  FUN_144dc3790(&uStack_c8,auStack_b8);
  FUN_140872830(plVar6,auStack_b8,lVar7,uVar8);
  uVar8 = FUN_1431a8c00(uVar1);
  if (((float)uVar8 != -1.0) || (NAN((float)uVar8))) {
    (**(code **)(*plVar6 + 0x4e8))(plVar6,uVar8);
  }
  uVar3 = FUN_1431a8fa0(uVar1);
  FUN_145eb97b0(plVar6,uVar3);
  FUN_140dbdf50(&uStack_68);
  cVar2 = FUN_1431a8fd0(uVar1);
  uStack_34._0_1_ = (byte)uStack_34 & 0xfd | cVar2 * '\x02';
  cVar2 = FUN_1431a8f40(uVar1);
  uStack_34._0_1_ = (byte)uStack_34 & 0xfb | cVar2 << 2;
  cVar2 = FUN_1431a8f70(uVar1);
  uStack_34._0_1_ = (byte)uStack_34 & 0xf7 | cVar2 << 3;
  uStack_68 = FUN_1431a8a40(uVar1);
  uStack_64 = FUN_1431a8a80(uVar1);
  uStack_60 = FUN_1431a8ac0(uVar1);
  uStack_5c = FUN_1431a8b40(uVar1);
  uStack_58 = FUN_1431a8b80(uVar1);
  uStack_54 = FUN_1431a8bc0(uVar1);
  uStack_48 = FUN_1431a8b00(uVar1);
  uStack_40 = FUN_1431a8c40(uVar1);
  FUN_1431a8cc0(uVar1,&uStack_dc);
  uStack_3c = uStack_dc;
  cVar2 = FUN_1431a9000(uVar1);
  uStack_34 = CONCAT31(uStack_34._1_3_,(byte)uStack_34 & 0xef | cVar2 << 4);
  FUN_1431a8e00(uVar1,&uStack_dc);
  uStack_38 = uStack_dc;
  uStack_44 = FUN_1431a8c80(uVar1);
  uStack_a8 = CONCAT44(uStack_64,uStack_68);
  uStack_a0 = CONCAT44(uStack_5c,uStack_60);
  uStack_98 = CONCAT44(uStack_54,uStack_58);
  uStack_88 = CONCAT44(uStack_44,uStack_48);
  uStack_80 = CONCAT44(uStack_3c,uStack_40);
  uStack_78 = CONCAT44(uStack_34,uStack_38);
  uStack_90 = uStack_50;
  FUN_140dbe000(plVar6);
  (**(code **)*plVar6)(plVar6,1);
  return;
}

