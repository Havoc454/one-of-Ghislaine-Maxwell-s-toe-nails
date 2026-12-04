/* 1431b7fa0 | Ghidra decompilation */

void FUN_1431b7fa0(uint *param_1)

{
  byte *pbVar1;
  uint uVar2;
  uint uVar3;
  char cVar4;
  longlong lVar5;
  longlong lVar6;
  ulonglong uVar7;
  longlong lVar8;
  ulonglong uVar9;
  
  uVar2 = param_1[2];
  lVar5 = (ulonglong)*param_1 * 0xe8;
  if (param_1[1] < uVar2) {
    uVar9 = (ulonglong)param_1[1];
    do {
      lVar8 = *(longlong *)(lVar5 + 0x14983bd18);
      lVar6 = *(longlong *)(lVar8 + 0xd0 + uVar9 * 0xe0);
      if (lVar6 != 0) {
        pbVar1 = (byte *)(lVar6 + 0xcb);
        *pbVar1 = *pbVar1 & 0xf7;
        lVar8 = lVar8 + uVar9 * 0xe0;
        pbVar1 = (byte *)(*(longlong *)(lVar8 + 0xd0) + 0xcb);
        *pbVar1 = *pbVar1 & 0xef;
        lVar6 = *(longlong *)(lVar8 + 0xd0);
        *(undefined1 *)(lVar6 + 0xc9) = 0;
        uVar3 = *(uint *)(lVar5 + 0x14983bd6c);
        if ((ulonglong)uVar3 != 0) {
          uVar7 = 0;
          do {
            cVar4 = (**(code **)(lVar5 + 0x14983bd70 + uVar7 * 8))(*(undefined8 *)(lVar8 + 0xd0));
            if (cVar4 == '\0') {
              FUN_144eec1f0(*(undefined8 *)(lVar8 + 0xd0),lVar8);
              goto code_r0x000144eebd0c;
            }
            uVar7 = uVar7 + 1;
          } while (uVar3 != uVar7);
          lVar6 = *(longlong *)(lVar8 + 0xd0);
        }
        if (*(char *)(lVar6 + 200) != *(char *)(lVar8 + 200)) {
          *(byte *)(lVar6 + 0xc9) = *(byte *)(lVar6 + 0xc9) | 1;
        }
        FUN_144eec1f0(lVar6,lVar8);
        FUN_14007a340(0x149a62e00,lVar5 + 0x14983bd54,*(undefined4 *)(lVar5 + 0x14983bd50),lVar8);
        FUN_14007a1a0(lVar5 + 0x14983bd54,lVar8,*(undefined8 *)(lVar8 + 0xd0));
      }
code_r0x000144eebd0c:
      uVar9 = uVar9 + 1;
    } while (uVar9 != uVar2);
  }
  return;
}

