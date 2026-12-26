
/* ==== FUN_0048f970 @ 0048f970 ==== 
 * signature: undefined __stdcall FUN_0048f970(int param_1, short * param_2, undefined4 * param_3, byte * param_4)
 * body: 0048f970-0048f9f7
 */

void FUN_0048f970(int param_1,short *param_2,undefined4 *param_3,byte *param_4)

{
  int iVar1;
  short *psVar2;
  undefined4 *local_4;
  
  *DAT_00514398 = 0;
  iVar1 = DAT_00519524;
  psVar2 = FUN_00444690(param_1,(int *)&local_4);
  if (psVar2 == (short *)0x0) {
    *DAT_00514398 = 0xff40;
  }
  else {
    *param_2 = *psVar2;
    *param_3 = *local_4;
    *param_4 = 0;
    if (psVar2[1] != 0xffff) {
      FUN_0044be90((byte *)((uint)*(ushort *)(DAT_00519524 + 0x1b6) + *(int *)(DAT_00519524 + 0x1b0)
                           + (int)psVar2[1]),param_4);
    }
  }
  DAT_00519524 = iVar1;
  return;
}


