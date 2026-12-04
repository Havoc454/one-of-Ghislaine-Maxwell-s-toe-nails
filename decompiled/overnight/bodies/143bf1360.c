/* 143bf1360 | Ghidra decompilation */

void FUN_143bf1360(uint *param_1,undefined4 param_2)

{
  uint uVar1;
  longlong *plVar2;
  longlong lVar3;
  char cVar4;
  uint uVar5;
  uint uVar6;
  longlong lVar7;
  
  uVar6 = *param_1;
  uVar5 = uVar6 & 0x1ffff;
  if (uVar5 != 0x1ffff) {
    plVar2 = *(longlong **)((ulonglong)(uVar6 >> 0x11 & 0x1f) * 8 + 0x14abbe7c0);
    if (plVar2 != (longlong *)0x0) {
      uVar1 = *(uint *)(plVar2[5] + (ulonglong)uVar5 * 4);
      if ((((uVar1 >> 0x11 & 0x3ff) == uVar6 >> 0x16) &&
          ((uVar1 & *(uint *)(plVar2 + 6)) == *(uint *)(plVar2 + 6))) && (*plVar2 != 0)) {
        lVar7 = FUN_1454bc500(*(undefined4 *)(*plVar2 + (ulonglong)(uVar5 * (int)plVar2[1]) + 0x9c))
        ;
        if (lVar7 != 0) {
          FUN_141ceece0(lVar7,param_2);
          if (*(int *)(lVar7 + 0x280) != 0) {
            uVar6 = FUN_141ceed20();
            if (uVar6 != 0xffffffff) {
              lVar3 = *(longlong *)
                       ((ulonglong)((uVar6 & 0xf) << 4) + 0x18 +
                       (ulonglong)(uVar6 >> 4) * 0x110 + lRam00000001492ab2e8);
              if (lVar3 != 0) {
                cVar4 = FUN_14182a9e0(lVar7);
                if (cVar4 != '\0') {
                  FUN_14182aa60(*(undefined4 *)(lVar3 + 0x2c));
                }
              }
            }
          }
        }
      }
    }
  }
  return;
}

