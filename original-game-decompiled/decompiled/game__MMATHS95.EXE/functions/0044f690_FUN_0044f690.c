
/* ==== FUN_0044f690 @ 0044f690 ==== 
 * signature: uint __stdcall FUN_0044f690(int param_1, short param_2, short param_3, undefined4 * param_4, uint param_5, int param_6)
 * body: 0044f690-0044f74c
 */

uint FUN_0044f690(int param_1,short param_2,short param_3,undefined4 *param_4,uint param_5,
                 int param_6)

{
  short sVar1;
  byte *pbVar2;
  undefined4 *puVar3;
  byte *local_8;
  uint local_4;
  
  local_8 = DAT_005141c4;
  if (299 < param_2) {
    FUN_0044f2c0((param_2 + 0x7e) / 0x7f + (int)param_2);
    local_8 = DAT_00518344;
  }
  local_4 = (uint)(0xfa < param_2);
  if (0 < param_3) {
    do {
      if (param_6 == 0) {
        (*DAT_00514160)(local_8,(int)param_2);
      }
      else {
        FUN_0044f550(4,local_4,(uint *)&local_8,param_2,&param_5);
      }
      pbVar2 = local_8;
      puVar3 = param_4;
      sVar1 = param_2;
      if (0 < param_2) {
        do {
          param_4 = puVar3 + 1;
          sVar1 = sVar1 + -1;
          *puVar3 = *(undefined4 *)(param_1 + (uint)*pbVar2 * 4);
          pbVar2 = pbVar2 + 1;
          puVar3 = param_4;
        } while (sVar1 != 0);
      }
      param_3 = param_3 + -1;
    } while (param_3 != 0);
  }
  return param_5;
}


