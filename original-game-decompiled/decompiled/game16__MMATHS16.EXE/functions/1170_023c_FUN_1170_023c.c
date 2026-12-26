
/* ==== FUN_1170_023c @ 1170:023c ==== 
 * signature: undefined __stdcall16far FUN_1170_023c(void)
 * body: 1170:023c-1170:02b6;1170:02b8-1170:0308;1170:030a-1170:0349
 */

void __stdcall16far
FUN_1170_023c(long param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,int param_5,
             undefined2 param_6)

{
  int iVar1;
  undefined2 uVar2;
  undefined2 unaff_CS;
  
  if (*(int *)((int)*(undefined4 *)(param_5 + 0x6e) + 0x10) != 0) {
    FUN_1348_0034((int)param_2,param_2._2_2_,
                  *(undefined2 *)((int)*(undefined4 *)(param_5 + 0x6e) + 0x10),param_3,param_4,
                  *(undefined2 *)(param_5 + 2));
    return;
  }
  if (*(int *)((int)*(undefined4 *)(param_5 + 0x6e) + 8) != 0) {
    uVar2 = (undefined2)((ulong)*(undefined4 *)(param_5 + 0x6e) >> 0x10);
    iVar1 = (int)*(undefined4 *)(param_5 + 0x6e);
    BITBLT(unaff_CS,(int)param_1,(int)((ulong)param_1 >> 0x10),(int)param_2 - *(int *)(iVar1 + 0xe),
           param_2._2_2_,*(undefined2 *)(iVar1 + 8),param_3,param_4);
    return;
  }
  if ((DAT_1610_2db4 != 0) && (param_1 == 0xcc0020)) {
    SETDIBITSTODEVICE();
    return;
  }
  STRETCHDIBITS(unaff_CS,param_1,1,0x6eac,0x1608,(int)*(undefined4 *)*(undefined4 *)(param_5 + 0x6e)
                ,(int)((ulong)*(undefined4 *)*(undefined4 *)(param_5 + 0x6e) >> 0x10),(int)param_3,
                param_3._2_2_,(*(int *)(param_5 + 6) - (int)param_2) - (int)param_3,param_2._2_2_,
                param_3,param_4);
  return;
}


