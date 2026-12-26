
/* ==== FUN_1600_5cde @ 1600:5cde ==== 
 * signature: undefined __stdcall16far FUN_1600_5cde(void)
 * body: 1600:5cde-1600:5d39
 */

undefined2 * __stdcall16far FUN_1600_5cde(undefined2 *param_1,int param_2,undefined2 param_3)

{
  undefined2 unaff_SS;
  undefined2 local_6;
  undefined2 local_4;
  
  local_6 = 0;
  local_4 = 0;
  if (*(char *)(param_2 + 0xe) != '\0') {
    FUN_12d8_27aa((*(byte *)(param_2 + 0xc) & 0x80) != 0,(int)*(char *)(param_2 + 0xd),
                  *(byte *)(param_2 + 0xc) & 0x7f,(int)*(char *)(param_2 + 0xe),&local_6,unaff_SS);
  }
  *param_1 = local_6;
  param_1[1] = local_4;
  return param_1;
}


