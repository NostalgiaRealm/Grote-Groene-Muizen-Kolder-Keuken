
/* ==== FUN_004567a0 @ 004567a0 ==== 
 * signature: int __stdcall FUN_004567a0(short param_1, int param_2, short param_3, int param_4)
 * body: 004567a0-00456925
 */

int FUN_004567a0(short param_1,int param_2,short param_3,int param_4)

{
  int iVar1;
  uint uVar2;
  ushort uVar3;
  uint uVar4;
  
  uVar4 = 0;
  uVar2 = DAT_00518034;
  do {
    if ((param_1 == 1) && ((&DAT_0050f070)[uVar4] == 0)) {
      (&DAT_0050f258)[uVar4] = param_2;
      (&DAT_0050f200)[uVar4] = param_3;
      if ((param_4 != 0) && ((uVar2 & 0x200) == 0)) {
        iVar1 = (*DAT_00514418)(param_4,DAT_00514350);
        (&DAT_0050f070)[uVar4] = iVar1;
        return (&DAT_0050f070)[uVar4];
      }
      (&DAT_0050f070)[uVar4] = param_4;
      return (&DAT_0050f070)[uVar4];
    }
    if ((((param_1 == 3) || (param_1 == 4)) || (param_1 == 0)) &&
       (((&DAT_0050f200)[uVar4] == param_3 && ((&DAT_0050f258)[uVar4] == param_2)))) {
      if ((param_1 == 0) || (param_1 == 4)) {
        if (((&DAT_0050f070)[uVar4] != 0) && ((uVar2 & 0x200) == 0)) {
          (*DAT_0051438c)((&DAT_0050f070)[uVar4]);
          uVar2 = DAT_00518034;
        }
        (&DAT_0050f258)[uVar4] = 0;
        (&DAT_0050f070)[uVar4] = 0;
        (&DAT_0050f200)[uVar4] = 0;
      }
      if (param_1 == 3) {
        return (&DAT_0050f070)[uVar4];
      }
    }
    else if (param_1 == 2) {
      (&DAT_0050f200)[uVar4] = 0;
      (&DAT_0050f258)[uVar4] = 0;
      (&DAT_0050f070)[uVar4] = 0;
    }
    else if (((param_1 == 5) && ((&DAT_0050f258)[uVar4] == param_2)) &&
            ((&DAT_0050f070)[uVar4] == param_4)) {
      return param_4;
    }
    uVar3 = (short)uVar4 + 1;
    uVar4 = (uint)uVar3;
    if (0x1f < uVar3) {
      return 0;
    }
  } while( true );
}


