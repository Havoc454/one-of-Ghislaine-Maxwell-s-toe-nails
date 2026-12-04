/* 143b58e40 | Ghidra decompilation */

ulonglong FUN_143b58e40(undefined8 *param_1,undefined8 *param_2)

{
  byte *pbVar1;
  ulonglong uVar2;
  byte bVar3;
  ushort uVar4;
  uint uVar5;
  longlong lVar6;
  code *pcVar7;
  undefined8 uVar8;
  longlong *plVar9;
  ulonglong in_RAX;
  ulonglong uVar10;
  int iVar11;
  longlong lVar12;
  ulonglong uVar13;
  undefined2 uVar14;
  
  if (param_1 != (undefined8 *)0x0) {
    *(undefined4 *)(param_1 + 2) = *(undefined4 *)(param_2 + 2);
    uVar8 = param_2[1];
    *param_1 = *param_2;
    param_1[1] = uVar8;
    lVar6 = param_2[3];
    param_1[3] = lVar6;
    in_RAX = 0;
    if (lVar6 != 0) {
      AcquireRecursiveGameLock(0x14abbf350);
      plVar9 = plRam000000014abbf370;
      uVar10 = plRam000000014abbf370[4];
      do {
        uVar13 = uVar10;
        iVar11 = (int)uVar13;
        if (iVar11 == -2) goto code_r0x0001450cb0ad;
        LOCK();
        uVar2 = plVar9[4];
        if (uVar13 == uVar2) {
          plVar9[4] = (ulonglong)*(uint *)(*plVar9 + (ulonglong)(uint)((int)plVar9[1] * iVar11)) |
                      uVar13 & 0xffffffff00000000;
          uVar10 = uVar13;
        }
        else {
          uVar10 = uVar2;
        }
        UNLOCK();
      } while (uVar13 != uVar2);
      LOCK();
      *(int *)(plVar9 + 2) = (int)plVar9[2] + 1;
      UNLOCK();
      LOCK();
      pbVar1 = (byte *)(plVar9[5] + (uVar13 >> 3 & 0x1fffffff));
      *pbVar1 = *pbVar1 | (byte)(1 << ((byte)uVar13 & 7));
      UNLOCK();
      if (*plVar9 != 0) {
        lVar12 = *plVar9 + (ulonglong)(uint)((int)plVar9[1] * iVar11);
        if (plVar9[3] != 0) {
          FUN_14004c030(plVar9,lVar12);
        }
        FUN_1450cb0c0(lVar12,param_1 + 3,*(undefined2 *)(lVar6 + 8));
        uVar5 = *(uint *)(plRam000000014abbf370 + 1);
        uVar13 = lVar12 - *plRam000000014abbf370;
        uVar10 = uVar13 / uVar5;
        uVar13 = uVar13 % (ulonglong)uVar5;
        uVar4 = *(ushort *)(lVar6 + 8);
        uVar14 = (undefined2)uVar10;
        if (uVar4 != 0xffff) {
          bVar3 = *(byte *)(plRam000000014abbf370[5] + (ulonglong)(uVar4 >> 3));
          uVar13 = (ulonglong)bVar3;
          if ((bVar3 >> (uVar4 & 7) & 1) == 0) {
            lVar12 = 0;
          }
          else {
            lVar12 = *plRam000000014abbf370 + (ulonglong)(uVar5 * uVar4);
          }
          *(undefined2 *)(lVar12 + 8) = uVar14;
        }
        *(undefined2 *)(lVar6 + 8) = uVar14;
        FUN_144d9dab0(0x14abbf350,uVar13);
        return uVar10 & 0xffffffff;
      }
code_r0x0001450cb0ad:
      pcVar7 = (code *)swi(3);
      uVar10 = (*pcVar7)();
      return uVar10;
    }
  }
  return in_RAX;
}

