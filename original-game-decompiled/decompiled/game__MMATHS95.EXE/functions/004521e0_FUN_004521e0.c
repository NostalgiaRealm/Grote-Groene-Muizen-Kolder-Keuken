
/* ==== FUN_004521e0 @ 004521e0 ==== 
 * signature: undefined __stdcall FUN_004521e0(undefined * param_1, uint param_2)
 * body: 004521e0-0045257e
 */

void FUN_004521e0(undefined *param_1,uint param_2)

{
  undefined4 *puVar1;
  undefined2 uVar2;
  short sVar3;
  HRSRC hResInfo;
  int *piVar4;
  CHAR *pCVar5;
  byte bVar6;
  byte *pbVar7;
  ushort uVar8;
  ushort uVar9;
  char *lpString2;
  ushort local_432;
  undefined4 local_430;
  uint local_42c;
  LPCSTR local_428;
  uint local_424;
  HGLOBAL local_420;
  undefined *local_41c;
  int local_418;
  int local_414;
  int local_410;
  undefined4 local_40c;
  undefined4 local_408;
  undefined2 local_404;
  CHAR local_400 [256];
  CHAR local_300 [256];
  CHAR local_200 [256];
  CHAR local_100 [256];
  
  pbVar7 = (byte *)0x0;
  local_420 = (HGLOBAL)0x0;
  local_424 = FUN_00452030(DAT_00518038);
  hResInfo = FindResourceA(DAT_00514350,(LPCSTR)(param_2 & 0xffff),(LPCSTR)0x5);
  if (hResInfo != (HRSRC)0x0) {
    local_420 = LoadResource(DAT_00514350,hResInfo);
  }
  if (local_420 != (HGLOBAL)0x0) {
    pbVar7 = LockResource(local_420);
  }
  FUN_00401700(&local_41c);
  FUN_00401750(param_1);
  DAT_00518364 = DAT_00518364 + 1;
  FUN_004165b0(1);
  FUN_004165b0(0);
  if (pbVar7 == (byte *)0x0) {
    puVar1 = *(undefined4 **)(param_1 + 0x9c);
    uVar8 = 1;
    if (0 < *(short *)*puVar1 + 1) {
      do {
        piVar4 = (int *)FUN_0044e680((int)param_1);
        uVar9 = uVar8 + 1;
        FUN_004525a0(param_1,piVar4,(char *)0x0,(LPCSTR)((int)piVar4 + 0xe),0x10000000,uVar8);
        uVar8 = uVar9;
      } while ((int)(uint)uVar9 <= *(short *)*puVar1 + 1);
    }
  }
  else {
    FUN_00474130((int)pbVar7);
    FUN_00474140((undefined4 *)pbVar7);
    local_430._2_2_ = FUN_00474160((int)pbVar7);
    local_432 = FUN_00474390();
    FUN_0044ed70((int)param_1,FUN_00474760,0,0);
    FUN_00474170((int)pbVar7,(short *)&local_432,local_300,0x100);
    FUN_00474200((int)pbVar7,(short *)&local_432,local_400,0x100);
    FUN_00474290((int)pbVar7,(short *)&local_432,local_200,0x100);
    FUN_00474300(pbVar7,(short *)&local_432);
    FUN_00474330(pbVar7,(short *)&local_432,local_100,0x100);
    sVar3 = local_430._2_2_;
    local_430 = CONCAT22(local_430._2_2_ + -1,(undefined2)local_430);
    while (sVar3 != 0) {
      local_432 = local_432 + (local_432 & 3);
      FUN_004743a0((int)pbVar7,(short *)&local_432);
      local_42c = FUN_004743c0((int)pbVar7,(short *)&local_432);
      FUN_004743e0((int)pbVar7,(short *)&local_432,(short *)&local_418,local_424);
      uVar2 = FUN_004744a0((int)pbVar7,(short *)&local_432);
      local_430 = CONCAT22(local_430._2_2_,uVar2);
      piVar4 = (int *)FUN_0044e680((int)param_1);
      if (piVar4 == (int *)0x0) {
        piVar4 = &local_410;
        local_410 = 0;
        local_40c = 0;
        local_408 = 0;
        local_404 = 0;
      }
      piVar4[1] = local_418;
      piVar4[2] = local_414;
      sVar3 = FUN_00474670();
      local_432 = local_432 + sVar3;
      pCVar5 = FUN_004744c0((int)pbVar7,(short *)&local_432,local_400,0x100);
      local_428 = FUN_00474550((int)pbVar7,(short *)&local_432,local_200,0x100);
      FUN_004745e0((int)pbVar7,(short *)&local_432,local_300,0x100);
      bVar6 = *(byte *)(piVar4 + 3) & 0x7f;
      if (pCVar5 == (LPSTR)0x80) {
        lstrcpyA(local_400,s_Button_005182f0);
        pCVar5 = local_400;
        switch(local_42c & 0xffff) {
        case 3:
          bVar6 = 5;
          break;
        default:
          bVar6 = 4;
          break;
        case 7:
        case 0xb:
          pCVar5 = (char *)0x0;
          break;
        case 9:
          bVar6 = 6;
        }
      }
      else {
        if (pCVar5 == (LPSTR)0x81) {
          bVar6 = 0x10;
          lpString2 = &DAT_005182e8;
        }
        else if (pCVar5 == (LPSTR)0x82) {
          bVar6 = 8;
          lpString2 = s_Static_005182e0;
        }
        else if (pCVar5 == (LPSTR)0x83) {
          lpString2 = s_ListBox_005182d8;
        }
        else {
          if ((pCVar5 == (LPSTR)0x84) || (pCVar5 != (LPSTR)0x85)) goto LAB_004524bc;
          lpString2 = s_ComboBox_005182cc;
        }
        lstrcpyA(local_400,lpString2);
        pCVar5 = local_400;
      }
LAB_004524bc:
      *(byte *)(piVar4 + 3) = bVar6;
      if ((local_42c & 0x8000000) != 0) {
        *(byte *)(piVar4 + 3) = bVar6 | 0x80;
      }
      FUN_004525a0(param_1,piVar4,pCVar5,local_428,local_42c,(ushort)local_430);
      sVar3 = local_430._2_2_;
      local_430 = CONCAT22(local_430._2_2_ + -1,(undefined2)local_430);
    }
  }
  if (pbVar7 != (byte *)0x0) {
    FreeResource(local_420);
  }
  DAT_00518364 = DAT_00518364 + -1;
  FUN_00401750(local_41c);
  return;
}


