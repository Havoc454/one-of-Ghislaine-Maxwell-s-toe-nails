/* 143266490 | Ghidra decompilation */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_143266490(undefined8 param_1,longlong *param_2)

{
  longlong lVar1;
  longlong *plVar2;
  code *pcVar3;
  longlong lVar4;
  uint uVar5;
  longlong lVar6;
  undefined4 *puVar7;
  ulonglong uVar8;
  short in_stack_ffffffffffffff88;
  byte bVar9;
  undefined4 uStack_68;
  undefined2 uStack_64;
  undefined4 uStack_60;
  undefined2 uStack_5c;
  undefined4 uStack_58;
  undefined2 uStack_54;
  undefined4 uStack_50;
  undefined2 uStack_4c;
  longlong lStack_48;
  
  FUN_144e3ab00(param_2,&uStack_68,FUN_143266480);
  if ((ulonglong)uRam000000014840a4f4 != 0) {
    lVar6 = 0x14840a500;
    lStack_48 = (ulonglong)uRam000000014840a4f4 * 0x460 + 0x14840a500;
    do {
      uVar5 = *(uint *)(lVar6 + 0x10c);
      if (uVar5 != 0) {
        uVar8 = 0;
        do {
          lVar1 = *(longlong *)(*(longlong *)(lVar6 + 0x68) + uVar8 * 8);
          if ((lVar1 != 0) && (*(longlong *)(*(longlong *)(lVar6 + 0x78) + uVar8 * 8) != 0)) {
            uVar5 = FUN_144e6cf90(lVar1);
            plVar2 = (longlong *)*param_2;
            lVar1 = *(longlong *)(lVar1 + 0x40 + (ulonglong)uVar5 * 8);
            pcVar3 = (code *)param_2[1];
            lVar4 = *(longlong *)(lVar1 + 8);
            puVar7 = (undefined4 *)(lVar1 + 0x12);
            if (plVar2 == (longlong *)0x0) {
              uStack_64 = *(undefined2 *)(lVar1 + 0x16);
              uStack_68 = *puVar7;
              (*pcVar3)(lVar4,&uStack_68,CONCAT62((int6)((ulonglong)puVar7 >> 0x10),2),0);
            }
            else {
              uStack_54 = *(undefined2 *)(lVar1 + 0x16);
              uStack_58 = *puVar7;
              if (pcVar3 == FUN_144fe9d30) {
                uStack_5c = *(undefined2 *)(lVar1 + 0x16);
                uStack_60 = *puVar7;
                if ((ushort)(*(short *)(lVar4 + 0x12) - 1U) < _DAT_14a943ab8) {
                  uStack_64 = *(undefined2 *)(lVar1 + 0x16);
                  lVar1 = *plVar2;
                  uStack_68 = *puVar7;
                  in_stack_ffffffffffffff88 = 0x102;
                  Call_144da9c70_144da9b00
                            (*(undefined4 *)(lVar1 + 0x12190),*(undefined4 *)(lVar1 + 0x12194),lVar4
                             ,&uStack_68,0x102);
                  uStack_50 = uStack_60;
                  uStack_4c = uStack_5c;
                  FUN_144dbe2f0(lVar1,lVar4,&uStack_50);
                }
              }
              else {
                bVar9 = (byte)((ushort)in_stack_ffffffffffffff88 >> 8);
                if (pcVar3 == FUN_14506cf70) {
                  in_stack_ffffffffffffff88 = (ushort)bVar9 << 8;
                  FUN_14506cf70(plVar2,lVar4,&uStack_58,2,in_stack_ffffffffffffff88);
                }
                else {
                  in_stack_ffffffffffffff88 = (ushort)bVar9 << 8;
                  (*pcVar3)(plVar2,lVar4,&uStack_58,2,in_stack_ffffffffffffff88);
                }
              }
            }
            lVar1 = *(longlong *)(*(longlong *)(lVar6 + 0x78) + uVar8 * 8);
            uVar5 = FUN_144e6cf90(lVar1);
            plVar2 = (longlong *)*param_2;
            lVar1 = *(longlong *)(*(longlong *)(lVar1 + (ulonglong)uVar5 * 8) + 0x28);
            pcVar3 = (code *)param_2[1];
            lVar4 = *(longlong *)(lVar1 + 8);
            puVar7 = (undefined4 *)(lVar1 + 0x12);
            if (plVar2 == (longlong *)0x0) {
              uStack_64 = *(undefined2 *)(lVar1 + 0x16);
              uStack_68 = *puVar7;
              (*pcVar3)(lVar4,&uStack_68,CONCAT62((int6)((ulonglong)puVar7 >> 0x10),2));
            }
            else {
              uStack_54 = *(undefined2 *)(lVar1 + 0x16);
              uStack_58 = *puVar7;
              if (pcVar3 == FUN_144fe9d30) {
                uStack_5c = *(undefined2 *)(lVar1 + 0x16);
                uStack_60 = *puVar7;
                if ((ushort)(*(short *)(lVar4 + 0x12) - 1U) < _DAT_14a943ab8) {
                  uStack_64 = *(undefined2 *)(lVar1 + 0x16);
                  lVar1 = *plVar2;
                  uStack_68 = *puVar7;
                  in_stack_ffffffffffffff88 = 0x102;
                  Call_144da9c70_144da9b00
                            (*(undefined4 *)(lVar1 + 0x12190),*(undefined4 *)(lVar1 + 0x12194),lVar4
                             ,&uStack_68,0x102);
                  uStack_50 = uStack_60;
                  uStack_4c = uStack_5c;
                  FUN_144dbe2f0(lVar1,lVar4,&uStack_50);
                }
              }
              else {
                bVar9 = (byte)((ushort)in_stack_ffffffffffffff88 >> 8);
                if (pcVar3 == FUN_14506cf70) {
                  in_stack_ffffffffffffff88 = (ushort)bVar9 << 8;
                  FUN_14506cf70(plVar2,lVar4,&uStack_58,2,in_stack_ffffffffffffff88);
                }
                else {
                  in_stack_ffffffffffffff88 = (ushort)bVar9 << 8;
                  (*pcVar3)(plVar2,lVar4,&uStack_58,2,in_stack_ffffffffffffff88);
                }
              }
            }
            uVar5 = *(uint *)(lVar6 + 0x10c);
          }
          uVar8 = uVar8 + 1;
        } while (uVar8 < uVar5);
      }
      lVar6 = lVar6 + 0x460;
    } while (lVar6 != lStack_48);
  }
  if (cRam000000014840d8e3 != '\0') {
    if (*param_2 == 0) {
      uStack_68 = 0xffffffff;
      uStack_64 = 0xffff;
      (*(code *)param_2[1])(uRam00000001484063a0,&uStack_68,2,0);
    }
    else {
      uStack_68 = 0xffffffff;
      uStack_64 = 0xffff;
      (*(code *)param_2[1])();
    }
  }
  return;
}

