/* 142ad7300 | Ghidra decompilation */

longlong * FUN_142ad7300(longlong *param_1,longlong *param_2)

{
  byte *pbVar1;
  ulonglong uVar2;
  byte bVar3;
  ushort uVar4;
  uint uVar5;
  longlong lVar6;
  code *pcVar7;
  longlong *in_RAX;
  ulonglong uVar8;
  longlong *plVar9;
  int iVar10;
  longlong lVar11;
  ulonglong uVar12;
  undefined2 uVar13;
  
  if (param_1 != (longlong *)0x0) {
    lVar6 = *param_2;
    *param_1 = lVar6;
    in_RAX = param_1;
    if (lVar6 != 0) {
      AcquireRecursiveGameLock(0x14abbf350);
      plVar9 = plRam000000014abbf370;
      uVar8 = plRam000000014abbf370[4];
      do {
        uVar12 = uVar8;
        iVar10 = (int)uVar12;
        if (iVar10 == -2) goto code_r0x0001450cb0ad;
        LOCK();
        uVar2 = plVar9[4];
        if (uVar12 == uVar2) {
          plVar9[4] = (ulonglong)*(uint *)(*plVar9 + (ulonglong)(uint)((int)plVar9[1] * iVar10)) |
                      uVar12 & 0xffffffff00000000;
          uVar8 = uVar12;
        }
        else {
          uVar8 = uVar2;
        }
        UNLOCK();
      } while (uVar12 != uVar2);
      LOCK();
      *(int *)(plVar9 + 2) = (int)plVar9[2] + 1;
      UNLOCK();
      LOCK();
      pbVar1 = (byte *)(plVar9[5] + (uVar12 >> 3 & 0x1fffffff));
      *pbVar1 = *pbVar1 | (byte)(1 << ((byte)uVar12 & 7));
      UNLOCK();
      if (*plVar9 != 0) {
        lVar11 = *plVar9 + (ulonglong)(uint)((int)plVar9[1] * iVar10);
        if (plVar9[3] != 0) {
          FUN_14004c030(plVar9,lVar11);
        }
        FUN_1450cb0c0(lVar11,param_1,*(undefined2 *)(lVar6 + 8));
        uVar5 = *(uint *)(plRam000000014abbf370 + 1);
        uVar12 = lVar11 - *plRam000000014abbf370;
        uVar8 = uVar12 / uVar5;
        uVar12 = uVar12 % (ulonglong)uVar5;
        uVar4 = *(ushort *)(lVar6 + 8);
        uVar13 = (undefined2)uVar8;
        if (uVar4 != 0xffff) {
          bVar3 = *(byte *)(plRam000000014abbf370[5] + (ulonglong)(uVar4 >> 3));
          uVar12 = (ulonglong)bVar3;
          if ((bVar3 >> (uVar4 & 7) & 1) == 0) {
            lVar11 = 0;
          }
          else {
            lVar11 = *plRam000000014abbf370 + (ulonglong)(uVar5 * uVar4);
          }
          *(undefined2 *)(lVar11 + 8) = uVar13;
        }
        *(undefined2 *)(lVar6 + 8) = uVar13;
        FUN_144d9dab0(0x14abbf350,uVar12);
        return (longlong *)(uVar8 & 0xffffffff);
      }
code_r0x0001450cb0ad:
      pcVar7 = (code *)swi(3);
      plVar9 = (longlong *)(*pcVar7)();
      return plVar9;
    }
  }
  return in_RAX;
}

