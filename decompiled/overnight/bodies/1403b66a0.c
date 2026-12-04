/* 1403b66a0 | Ghidra decompilation */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void thunk_FUN_1403c17f0(uint *param_1,undefined8 param_2)

{
  uint *puVar1;
  int iVar2;
  int *piVar3;
  longlong lVar4;
  uint uVar5;
  uint uVar6;
  longlong lVar7;
  
  piVar3 = (int *)FUN_1412588e0(param_1 + 6);
  iVar2 = *piVar3;
  if ((longlong)iVar2 == -1) {
    return;
  }
  uVar5 = param_1[2];
  if (uVar5 != 0x1ffff) {
    uVar6 = *(uint *)(_DAT_14abb6918[5] + (ulonglong)(uVar5 & 0x1ffff) * 4);
    if ((((~uVar6 & *(uint *)(_DAT_14abb6918 + 6)) == 0) &&
        (uVar6 = uVar6 & 0x7fe0000, uVar6 == (uVar5 & 0xfffe0000))) &&
       (lVar4 = *_DAT_14abb6918, lVar4 != 0)) {
      lVar4 = FUN_144d9f7c0(*(undefined4 *)
                             (lVar4 + 0x9c + (ulonglong)((uVar5 & 0x1ffff) * (int)_DAT_14abb6918[1])
                             ),lVar4,uVar6,0);
      if (*(longlong *)(lVar4 + 0x1eb0) != 0) {
        uVar5 = *(int *)((longlong)iVar2 * 4 + 0x147c24d40) + piVar3[1];
        puVar1 = (uint *)(*(longlong *)(lVar4 + 0x1eb0) + (ulonglong)*param_1 * 8 + 0x88 +
                         (ulonglong)(uVar5 >> 5) * 4);
        *puVar1 = *puVar1 | 1 << (uVar5 & 0x1f);
      }
    }
  }
  lVar4 = *(longlong *)(piVar3 + 0xc);
  uVar5 = piVar3[0xb];
  if (uVar5 != 0) {
    lVar7 = lVar4;
    do {
      if (*(char *)(lVar7 + 0x20) == '\x01') {
        (**(code **)(lVar7 + 0x18))(lVar7,param_2);
        Import_memmove_145f40570
                  (lVar7,lVar7 + 0x28,
                   ((ulonglong)(uint)piVar3[0xb] * 0x28 + *(longlong *)(piVar3 + 0xc)) -
                   (lVar7 + 0x28));
        uVar5 = piVar3[0xb] - 1;
        piVar3[0xb] = uVar5;
        lVar4 = *(longlong *)(piVar3 + 0xc);
      }
      else {
        lVar7 = lVar7 + 0x28;
      }
    } while (lVar7 != lVar4 + (ulonglong)uVar5 * 0x28);
    if (uVar5 != 0) {
      return;
    }
  }
  piVar3[0xb] = 0;
  if (lVar4 != 0) {
    FreeGameMemory();
  }
  piVar3[0xc] = 0;
  piVar3[0xd] = 0;
  piVar3[10] = 0;
  if (*(longlong *)(piVar3 + 6) != 0) {
    FUN_14507f850(*(longlong *)(piVar3 + 6),piVar3 + 4);
    piVar3[6] = 0;
    piVar3[7] = 0;
    piVar3[8] = -1;
  }
  return;
}

