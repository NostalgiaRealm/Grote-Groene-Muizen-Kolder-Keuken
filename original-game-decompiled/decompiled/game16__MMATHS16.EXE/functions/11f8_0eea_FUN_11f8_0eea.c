
/* ==== FUN_11f8_0eea @ 11f8:0eea ==== 
 * signature: undefined __stdcall16far FUN_11f8_0eea(void)
 * body: 11f8:0eea-11f8:0fca
 */

void __stdcall16far FUN_11f8_0eea(long param_1,int *param_2,undefined2 param_3,char param_4)

{
  int *piVar1;
  long lVar2;
  
  piVar1 = param_2 + 3;
  lVar2 = (param_1 + -6) / 0x4d2;
  FUN_1148_173e(param_2,param_3);
  FUN_1148_173e(param_2 + 2,param_3);
  if ((param_4 == '\0') || ((*param_2 == 7 && (param_2[2] == 1)))) {
    for (; 0 < lVar2; lVar2 = lVar2 + -1) {
      FUN_1148_1804(piVar1,param_3);
      FUN_1148_1804(piVar1 + 2,param_3);
      FUN_1180_01f0(piVar1 + 4,param_3);
      FUN_1148_173e(piVar1 + 8,param_3);
      FUN_1148_173e(piVar1 + 9,param_3);
      FUN_1148_173e(piVar1 + 0x10,param_3);
      FUN_1178_157c(piVar1 + 0x11,param_3);
      piVar1 = piVar1 + 0x269;
    }
  }
  return;
}


