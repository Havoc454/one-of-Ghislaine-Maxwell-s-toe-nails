/* 143d20d60 | Ghidra decompilation */

void FUN_143d20d60(int *param_1,longlong *param_2,longlong param_3)

{
  undefined4 uVar1;
  int iVar2;
  char cVar3;
  longlong lVar4;
  longlong lVar5;
  longlong *plVar6;
  undefined1 auVar7 [64];
  undefined1 auStack_70 [16];
  undefined *puStack_60;
  undefined8 uStack_50;
  longlong lStack_38;
  
  iVar2 = *param_1;
  if ((param_2 != (longlong *)0x0) && (param_3 != 0)) {
    puStack_60 = &UNK_142093394;
    lVar4 = param_3;
    cVar3 = (**(code **)(*param_2 + 0x40))(param_2,0x4e711233);
    puStack_60 = &UNK_1420933a1;
    lVar5 = FUN_144f1bf10(*(undefined4 *)(param_3 + 0x9c));
    if (lVar5 != 0) {
      plVar6 = (longlong *)0x0;
      if (cVar3 != '\0') {
        plVar6 = param_2;
      }
      puStack_60 = &UNK_1420933d4;
      lStack_38 = param_3;
      FUN_1416319e0(lVar5,iVar2,*(undefined4 *)((longlong)plVar6 + 0xf4),
                    *(undefined4 *)((longlong)plVar6 + 0xfc));
      puStack_60 = &UNK_1420933eb;
      cVar3 = FUN_141175780(*(undefined4 *)(plVar6[2] + 0x2c),
                            *(undefined4 *)((longlong)plVar6 + 0xfc));
      if (cVar3 != '\0') {
        if (*(char *)(lVar5 + 0x4c0 + (0x5e - (longlong)iVar2)) != '\x01') {
          *(undefined1 *)(lVar5 + 0x4c0 + (0x5e - (longlong)iVar2)) = 1;
        }
        plVar6 = (longlong *)(*(ulonglong *)(lVar5 + 8) & 0xfffffffffffffff0);
        cVar3 = (**(code **)(*plVar6 + 0x288))(plVar6);
        if (cVar3 != '\0') {
          FUN_140457bc0(*(undefined8 *)(lVar5 + 8),iVar2,
                        CONCAT71((int7)((ulonglong)lVar4 >> 8),1) & 0xffffffff);
        }
        if (iVar2 == 0x53) {
          uVar1 = *(undefined4 *)((longlong)plVar6 + 0x9c);
          lVar4 = FUN_144eb3750(uVar1);
          if (lVar4 == lRam000000014ab56e38) {
            FUN_144e68410(auStack_70);
            cVar3 = FUN_144e681a0(uVar1,auStack_70);
            if (cVar3 != '\0') {
              cVar3 = FUN_1432eab50(uStack_50);
              if (cVar3 == '\0') {
                lVar4 = FUN_14121dc30(*(undefined4 *)((longlong)plVar6 + 0x9c));
                if (*(char *)(lVar4 + 1) == '\x01') {
                  auVar7 = ZEXT464(0xbf800000);
                  FUN_1404579f0(lVar5,0x54,0,auVar7._0_8_);
                  FUN_1404579f0(lVar5,0x55,0,auVar7._0_8_);
                  FUN_1404579f0(lVar5,0x56,0,auVar7._0_8_);
                  FUN_1404579f0(lVar5,0x57,0,auVar7._0_8_);
                  FUN_1404579f0(lVar5,0x58,0,auVar7._0_8_);
                }
              }
            }
          }
        }
        return;
      }
    }
  }
  return;
}

