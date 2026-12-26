
/* ==== FUN_1010_0256 @ 1010:0256 ==== 
 * signature: undefined __stdcall16far FUN_1010_0256(void)
 * body: 1010:0256-1010:0272;1010:0274-1010:02a6;1010:02a8-1010:02ae;1010:02b0-1010:02bf
 */

void __stdcall16far FUN_1010_0256(undefined4 param_1,int *param_2)

{
  byte *pbVar1;
  byte bVar2;
  undefined2 unaff_SS;
  undefined2 uVar3;
  
  uVar3 = (undefined2)((ulong)param_2 >> 0x10);
  pbVar1 = (byte *)((int)(int *)param_2 + 0xd);
  *pbVar1 = *pbVar1 | 1;
  if (((int *)param_2)[1] == 0 && *param_2 == 0) {
    bVar2 = 0;
  }
  else {
    bVar2 = *(byte *)((int)**(undefined4 **)param_2 + 0xc) & 0xc;
  }
  if (bVar2 != 4) {
    if (*(char *)&DAT_1610_27d2 != '\0') {
      FUN_1400_0e36(param_1);
      return;
    }
    FUN_1010_02de(param_1);
    return;
  }
  return;
}


