
/* ==== FUN_1300_12c6 @ 1300:12c6 ==== 
 * signature: undefined __stdcall16far FUN_1300_12c6(void)
 * body: 1300:12c6-1300:1446;1300:1448-1300:144f
 */

undefined2 __stdcall16far
FUN_1300_12c6(int param_1,int param_2,undefined2 param_3,undefined4 param_4)

{
  byte bVar1;
  undefined4 *puVar2;
  int *piVar3;
  uint uVar4;
  int iVar6;
  int iVar7;
  undefined2 uVar8;
  int iVar9;
  uint *unaff_CS;
  uint *puVar10;
  undefined4 uVar11;
  int local_10;
  undefined4 local_e;
  int *local_6;
  uint uVar5;
  
  local_e = 0;
  local_10 = 0;
  puVar2 = (undefined4 *)*(undefined4 *)((int)param_4 + 0x9c);
  piVar3 = (int *)(int *)*puVar2;
  uVar8 = (undefined2)((ulong)*puVar2 >> 0x10);
  local_6 = piVar3 + 1;
  iVar9 = 1;
  if (0 < *piVar3 + 1) {
    do {
      bVar1 = *(byte *)(local_6 + 6);
      uVar5 = (uint)bVar1;
      uVar4 = uVar5 & 0x7f;
      uVar11 = param_4;
      iVar6 = FUN_1300_1212(iVar9,local_6,uVar8,param_3,param_4);
      puVar10 = unaff_CS;
      if (iVar6 != 0) {
        puVar10 = (uint *)&UINT_1610_1740;
        iVar7 = ISWINDOWENABLED((int)uVar11,iVar6,unaff_CS);
        if (((iVar7 != 0) && (local_6[3] < 0x2000)) &&
           ((uVar4 == 4 ||
            ((((uVar4 == 5 || (uVar4 == 6)) || (uVar4 == 7)) ||
             (((bVar1 & 0x7f) == 0 || (uVar4 == 0x10)))))))) {
          if ((param_1 == 0) && (param_2 == iVar9)) {
            local_e = CONCAT22(iVar6,uVar5) & 0xffff007f;
            local_10 = iVar9;
            if ((uVar4 != 0x10) && (((uVar4 == 5 || (uVar4 == 6)) || (uVar4 == 4)))) {
              SENDMESSAGE((uint *)&UINT_1610_1740,1,1,0,0x201);
              SENDMESSAGE((uint *)&UINT_1610_1740,1,1,0,0x202);
            }
            break;
          }
          if (uVar4 == 6) {
            puVar10 = (uint *)&UINT_1610_1740;
            iVar7 = ISDLGBUTTONCHECKED((uint *)&UINT_1610_1740,iVar9);
            if (iVar7 == 0) goto LAB_1300_13a3;
          }
          puVar10 = (uint *)&UINT_1610_1740;
          if ((param_1 == 1) && (param_2 < iVar9)) {
            local_e = CONCAT22(iVar6,uVar5) & 0xffff007f;
            local_10 = iVar9;
            break;
          }
          if ((param_1 == 2) && (iVar9 < param_2)) {
            local_e = CONCAT22(iVar6,uVar5) & 0xffff007f;
            local_10 = iVar9;
          }
        }
      }
LAB_1300_13a3:
      local_6 = (int *)((int)local_6 + (*(byte *)((int)local_6 + 0xd) + 1 & 0xfffe) + 0xe);
      iVar9 = iVar9 + 1;
      unaff_CS = puVar10;
    } while (iVar9 <= *(int *)*puVar2 + 1);
  }
  if (local_e._2_2_ != 0) {
    FUN_1300_127a((undefined2)local_e,local_10,local_e._2_2_,param_4);
    return 1;
  }
  return 0;
}


