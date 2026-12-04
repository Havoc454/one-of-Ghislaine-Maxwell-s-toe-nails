/* 143d20d50 | Ghidra decompilation */

void FUN_143d20d50(undefined4 *param_1,longlong *param_2,longlong param_3)

{
  uint uVar1;
  undefined4 uVar2;
  char cVar3;
  undefined4 uVar4;
  longlong lVar5;
  longlong lVar6;
  ulonglong uVar7;
  float fVar8;
  undefined8 uVar9;
  undefined1 uStack_79;
  uint uStack_78;
  undefined4 uStack_74;
  undefined4 uStack_70;
  undefined4 uStack_6c;
  undefined8 uStack_68;
  undefined8 uStack_60;
  undefined8 uStack_58;
  undefined8 uStack_50;
  
  uVar2 = *param_1;
  if ((param_2 != (longlong *)0x0) && (param_3 != 0)) {
    cVar3 = (**(code **)(*param_2 + 0x40))(param_2,0x4e711233);
    lVar5 = FUN_144f1bf10(*(undefined4 *)(param_3 + 0x9c));
    if ((cVar3 != '\0') && (lVar5 != 0)) {
      uVar1 = *(uint *)(param_2[2] + 0x10);
      uVar9 = (**(code **)(*param_2 + 0x10))(param_2,0);
      if ((ulonglong)uVar1 != 0) {
        fVar8 = (float)uVar9;
        if ((((fVar8 == 0.0) && (!NAN(fVar8))) || ((fVar8 == 1.0 && (!NAN(fVar8))))) &&
           (lVar6 = FUN_144ec2d10(*(undefined4 *)(param_3 + 0x9c)), lVar6 != 0)) {
          uVar7 = (ulonglong)uVar1 | 0xd7e01a3100000000;
          FUN_144ec2da0(lVar6,&uStack_78,uVar7);
          cVar3 = FUN_144df8950(uStack_74);
          if (cVar3 != '\0') {
            fVar8 = (float)NoOp_144ec2d90(uStack_78,uStack_74);
            if ((fVar8 != (float)uVar9) || (NAN(fVar8) || NAN((float)uVar9))) {
              uStack_70 = 0;
              FUN_144ec2e30(&uStack_70,uVar9);
              uStack_68 = CONCAT44(uStack_6c,uStack_70);
              uStack_60 = 0;
              FUN_141631990(*(undefined4 *)(param_3 + 0x9c),uVar7,&uStack_68,0);
            }
          }
        }
      }
      FUN_1416319e0(lVar5,uVar2,*(undefined4 *)((longlong)param_2 + 0xf4),
                    *(undefined4 *)((longlong)param_2 + 0xfc),param_3);
      FUN_141631a90(lVar5,uVar2,0);
      uVar2 = *(undefined4 *)(param_2[2] + 0x10);
      uVar4 = FUN_1405652e0(uVar2);
      cVar3 = FUN_14507cca0(*(undefined4 *)(param_3 + 0x9c),uVar4);
      if (cVar3 != '\0') {
        uStack_58 = 0;
        uStack_50 = 0;
        Call_1402e5b80_142b89070(param_3,uVar4,uRam000000014aaec040,1,&uStack_58,9,0x1ffff);
        uStack_78 = uStack_78 & 0xffffff00;
        cVar3 = FUN_143854010(*(undefined4 *)(param_3 + 0x9c),uVar2,&uStack_78,&uStack_79);
        if (cVar3 == '\0') {
          FUN_141631a90(lVar5,uVar4,1);
        }
      }
    }
  }
  return;
}

