
/* ==== FUN_00429ae0 @ 00429ae0 ==== 
 * signature: undefined4 __stdcall FUN_00429ae0(int param_1, uint * param_2, short * param_3, short * param_4, short param_5)
 * body: 00429ae0-00429c63
 */

undefined4 FUN_00429ae0(int param_1,uint *param_2,short *param_3,short *param_4,short param_5)

{
  short *psVar1;
  short sVar2;
  short sVar3;
  int iVar4;
  int iVar5;
  uint *puVar6;
  uint uVar7;
  short *psVar8;
  short *psVar9;
  short local_14;
  short sStack_12;
  
  sVar2 = param_5 / 2;
  iVar4 = FUN_00410d10(param_2);
  iVar5 = FUN_00429a60(param_1,(undefined4 *)*param_2);
  local_14 = 0;
  if ((iVar4 - iVar5 < 0x800) && (puVar6 = FUN_00412590(param_2,iVar4 + 0x800), DAT_0051bc2c != 0))
  {
    return CONCAT22((short)((uint)puVar6 >> 0x10),0xff94);
  }
  sStack_12 = 2;
  uVar7 = *param_2;
  psVar1 = (undefined2 *)(uVar7 + iVar5) + 1;
  psVar8 = param_4;
  do {
    while( true ) {
      if (sVar2 == 0) {
        FUN_00429ab0(param_1,(undefined2 *)(uVar7 + iVar5),sStack_12);
        uVar7 = FUN_00429a80(param_1,(undefined4 *)*param_2,sStack_12 + iVar5);
        return uVar7 & 0xffff0000;
      }
      if (*param_4 != *param_3) break;
      sVar2 = sVar2 + -1;
      param_3 = param_3 + 1;
      param_4 = param_4 + 1;
    }
    sVar3 = (short)param_4;
    local_14 = local_14 + (sVar3 - (short)psVar8);
    psVar8 = psVar1 + 2;
    do {
      psVar9 = param_4;
      param_4 = psVar9 + 1;
      if (*psVar9 == *param_3) goto LAB_00429bde;
      *psVar8 = *param_3;
      param_3 = param_3 + 1;
      psVar8 = psVar8 + 1;
      sVar2 = sVar2 + -1;
    } while (sVar2 != 0);
    param_4 = psVar9 + 2;
LAB_00429bde:
    param_4 = param_4 + -1;
    sVar3 = (short)param_4 - sVar3;
    sStack_12 = sStack_12 + 4 + sVar3;
    FUN_00429ab0(param_1,psVar1,sVar3);
    FUN_00429ab0(param_1,psVar1 + 1,local_14);
    local_14 = local_14 + sVar3;
    psVar1 = psVar8;
    psVar8 = param_4;
  } while( true );
}


