
/* ==== FUN_00476dd0 @ 00476dd0 ==== 
 * signature: undefined4 __stdcall FUN_00476dd0(int param_1, short param_2)
 * body: 00476dd0-00476eb4
 */

undefined4 FUN_00476dd0(int param_1,short param_2)

{
  short sVar1;
  short extraout_AX;
  int iVar2;
  LONG LVar4;
  undefined4 uVar5;
  HFILE HVar3;
  
  iVar2 = (int)param_2;
  sVar1 = (&DAT_00513f70)[iVar2];
  uVar5 = 0;
  if (sVar1 != -1) {
    if ((LPOFSTRUCT)(&DAT_00513ce0)[iVar2] != (LPOFSTRUCT)0x0) {
      if (param_1 == 0) {
        if (0 < sVar1) {
          uVar5 = 1;
          LVar4 = _llseek((int)sVar1,0,1);
          (&DAT_00513e70)[iVar2] = LVar4;
          _lclose((int)sVar1);
          (&DAT_00513f70)[iVar2] = 0;
        }
      }
      else if (sVar1 == 0) {
        HVar3 = OpenFile((LPCSTR)0x0,(LPOFSTRUCT)(&DAT_00513ce0)[iVar2],
                         (uint)(*(ushort *)(&DAT_00513de0 + iVar2 * 2) | 0x8000));
        extraout_AX = (short)HVar3;
        if (extraout_AX == -1) {
          (&DAT_00513f70)[iVar2] = 0;
          FUN_0045d230(param_2);
        }
        else {
          (&DAT_00513f70)[iVar2] = extraout_AX;
          if ((&DAT_00513e70)[iVar2] != -1) {
            _llseek((int)extraout_AX,(&DAT_00513e70)[iVar2],0);
          }
          uVar5 = 1;
        }
        (&DAT_00513e70)[iVar2] = 0xffffffff;
        return uVar5;
      }
    }
  }
  return uVar5;
}


