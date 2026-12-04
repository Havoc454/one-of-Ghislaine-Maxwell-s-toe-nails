/* 140450470 | Ghidra decompilation */

void FUN_140450470(undefined8 param_1,int param_2)

{
  ulonglong uVar1;
  byte bVar2;
  char cVar3;
  int iVar4;
  longlong *plVar5;
  int iVar6;
  longlong lVar7;
  int iVar8;
  
  bVar2 = DAT_1477bc244;
  if ((cRam000000014aa31c54 == '\x01') && (DAT_14abbe2e0 == '\0')) {
    cVar3 = FUN_144f7b6a0();
    if ((cVar3 == '\0') && (DAT_14abbe2e1 == '\0')) {
      if (bVar2 != 0) {
        uVar1 = (ulonglong)bVar2 << 2;
        iVar6 = (int)(8 % uVar1);
        iVar4 = (int)(8 / uVar1);
        iVar8 = param_2;
        if (iVar6 < param_2) {
          iVar8 = iVar6;
        }
        iVar8 = iVar8 + iVar4 * param_2;
        iVar4 = (uint)(param_2 < iVar6) + iVar4 + iVar8;
        if (iVar8 < iVar4) {
          lVar7 = (longlong)iVar8;
          do {
            cVar3 = (**(code **)(**(longlong **)(lVar7 * 8 + 0x14aab7e28) + 0x48))();
            plVar5 = *(longlong **)(lVar7 * 8 + 0x14aab7e28);
            if ((cVar3 == '\0') && ((short)plVar5[2] == 0)) {
              cVar3 = (**(code **)(*plVar5 + 0x40))();
              if (cVar3 != '\0') {
                plVar5 = *(longlong **)(lVar7 * 8 + 0x14aab7e28);
                goto code_r0x000140450547;
              }
            }
            else {
code_r0x000140450547:
              (**(code **)(*plVar5 + 0x30))();
            }
            lVar7 = lVar7 + 1;
          } while (lVar7 < iVar4);
        }
      }
      return;
    }
  }
  return;
}

