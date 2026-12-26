
/* ==== FUN_11b8_1276 @ 11b8:1276 ==== 
 * signature: undefined __stdcall16far FUN_11b8_1276(void)
 * body: 11b8:1276-11b8:12d5
 */

void __stdcall16far FUN_11b8_1276(int param_1,int param_2)

{
  char cVar1;
  int iVar2;
  
  if (param_2 != 0 || param_1 != 0) {
    iVar2 = FUN_1050_05e8(1,param_1,param_2);
    if (iVar2 != 0) {
      cVar1 = FUN_1050_2096(1,(int)*(char *)(param_1 + 0xf),(int)*(char *)(param_1 + 0xf) >> 0xf);
      if (cVar1 == '\0') {
        FUN_1080_0e30(*(undefined4 *)(param_1 + 0x10));
      }
      else {
        FUN_1060_0d6e(*(undefined4 *)(param_1 + 0x10));
      }
      *(undefined4 *)(param_1 + 0x10) = 0;
    }
  }
  return;
}


