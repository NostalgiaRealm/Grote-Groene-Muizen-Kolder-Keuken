
/* ==== FUN_00476cf0 @ 00476cf0 ==== 
 * signature: undefined4 __stdcall FUN_00476cf0(short param_1)
 * body: 00476cf0-00476dcd
 */

uint FUN_00476cf0(short param_1)

{
  int iVar1;
  ushort uVar2;
  LPOFSTRUCT lpReOpenBuff;
  short sVar3;
  int iVar4;
  uint uVar5;
  undefined4 uVar6;
  
  iVar4 = (int)param_1;
  iVar1 = iVar4 * 2;
  if (((&DAT_00513f70)[iVar4] == -1) || ((&DAT_00513ce0)[iVar4] == 0)) {
    return CONCAT22(param_1 >> 0xf,0xffcd);
  }
  uVar5 = FUN_00476cd0(param_1);
  if (((short)uVar5 != -1) && ((uVar5 & 1) == 0)) {
    return uVar5 & 0xffff0000;
  }
  FUN_00476dd0(0,param_1);
  uVar2 = *(ushort *)(&DAT_00513de0 + iVar1);
  lpReOpenBuff = (LPOFSTRUCT)(&DAT_00513ce0)[iVar4];
  *(ushort *)(&DAT_00513de0 + iVar1) = uVar2 | 2;
  uVar5 = OpenFile((LPCSTR)0x0,lpReOpenBuff,
                   (uint)(ushort)(CONCAT11((char)(uVar2 >> 8),(char)(uVar2 | 2)) | 0x8000));
  sVar3 = (short)uVar5;
  if (sVar3 == -1) {
    *(ushort *)(&DAT_00513de0 + iVar1) = uVar2;
    uVar6 = FUN_00476dd0(1,param_1);
    return CONCAT22((short)((uint)uVar6 >> 0x10),0xffc3);
  }
  (&DAT_00513f70)[iVar4] = sVar3;
  if ((&DAT_00513e70)[iVar4] != -1) {
    uVar5 = _llseek((int)sVar3,(&DAT_00513e70)[iVar4],0);
    (&DAT_00513e70)[iVar4] = 0xffffffff;
  }
  return uVar5 & 0xffff0000;
}


