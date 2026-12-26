
/* ==== FUN_00461a90 @ 00461a90 ==== 
 * signature: undefined __stdcall FUN_00461a90(undefined4 * param_1)
 * body: 00461a90-00461c60
 */

void FUN_00461a90(undefined4 *param_1)

{
  LPCSTR lpString2;
  bool bVar1;
  undefined4 *puVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  short sVar6;
  short local_10;
  short local_e;
  char *local_c [3];
  
  local_e = 0;
  if (0 < DAT_0051903c) {
    do {
      iVar4 = local_e * 0xc;
      local_c[0] = *(char **)(DAT_00519038 + 6 + iVar4);
      local_c[1] = FUN_004fe4c4(local_c[0],',');
      if (local_c[1] == (char *)0x0) {
        local_c[2] = (char *)0x0;
      }
      else {
        *local_c[1] = '\0';
        local_c[1] = local_c[1] + 1;
        local_c[2] = FUN_004fe4c4(local_c[1],',');
        if (local_c[2] != (char *)0x0) {
          *local_c[2] = '\0';
          local_c[2] = local_c[2] + 1;
        }
      }
      bVar1 = false;
      local_10 = 0;
      do {
        lpString2 = local_c[local_10];
        if ((lpString2 == (LPCSTR)0x0) || (puVar2 = param_1, bVar1)) break;
        while ((puVar2 != (undefined4 *)0x0 && (!bVar1))) {
          iVar3 = lstrcmpiA((LPCSTR)(puVar2 + 6),lpString2);
          if (iVar3 == 0) {
            iVar3 = lstrcmpiA(*(LPCSTR *)(DAT_00519038 + 2 + iVar4),lpString2);
            if (iVar3 == 0) {
              FID_conflict__memcpy((void *)((int)puVar2 + 10),puVar2 + 2,0xe);
              *(undefined2 *)(puVar2 + 2) = *(undefined2 *)(DAT_00519038 + iVar4);
LAB_00461baf:
              bVar1 = true;
            }
            else {
              sVar6 = 0;
              do {
                if (*(short *)((int)puVar2 + sVar6 * 2 + 8) == -1) {
                  *(undefined2 *)((int)puVar2 + sVar6 * 2 + 8) =
                       *(undefined2 *)(DAT_00519038 + iVar4);
                  goto LAB_00461baf;
                }
                sVar6 = sVar6 + 1;
              } while (sVar6 < 8);
            }
          }
          puVar2 = (undefined4 *)*puVar2;
        }
        local_10 = local_10 + 1;
      } while (local_10 < 3);
      if (local_c[1] != (char *)0x0) {
        local_c[1] = local_c[1] + -1;
        *local_c[1] = ',';
      }
      if (local_c[2] != (char *)0x0) {
        local_c[2] = local_c[2] + -1;
        *local_c[2] = ',';
      }
      local_e = local_e + 1;
    } while (local_e < DAT_0051903c);
  }
  for (; param_1 != (undefined4 *)0x0; param_1 = (undefined4 *)*param_1) {
    if (*(short *)(param_1 + 2) == -1) {
      *(short *)(param_1 + 2) = DAT_005190dc;
      DAT_005190dc = DAT_005190dc + 1;
      iVar4 = FUN_00451960((ushort)*(byte *)((int)param_1 + 0x5a));
      if (iVar4 != 0) {
        uVar5 = FUN_0045ac00((ushort)*(byte *)((int)param_1 + 0x5a));
        *(short *)(param_1 + 2) = *(short *)(param_1 + 2) + ((short)uVar5 + 0x1f) * 0x200;
      }
    }
  }
  return;
}


