
/* ==== FUN_004edaa0 @ 004edaa0 ==== 
 * signature: undefined __stdcall FUN_004edaa0(short param_1, int * param_2)
 * body: 004edaa0-004edb5a
 */

void FUN_004edaa0(short param_1,int *param_2)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 local_8;
  undefined4 local_4;
  
  uVar1 = FUN_00420680(&param_1,'\0');
  if ((char)uVar1 == '\0') {
    *param_2 = 0;
    param_2[1] = 0;
    return;
  }
  iVar2 = param_1 * 8 + DAT_005125d4;
  local_8 = *(undefined4 *)(iVar2 + 0xac8);
  local_4 = *(undefined4 *)(iVar2 + 0xacc);
  if (*(char *)(DAT_005125d4 + 0x1700) != '\0') {
    FUN_0041ba90((short *)&local_8,(short *)(DAT_005125d4 + 0x12e4),(short *)(DAT_005125d4 + 0x12dc)
                );
  }
  *param_2 = (int)(short)local_8;
  param_2[1] = (int)local_8._2_2_;
  param_2[2] = (int)(short)local_4;
  param_2[3] = (int)local_4._2_2_;
  return;
}


