
/* ==== FUN_1010_1b0e @ 1010:1b0e ==== 
 * signature: undefined __cdecl16far FUN_1010_1b0e(void)
 * body: 1010:1b0e-1010:1b64
 */

void __cdecl16far FUN_1010_1b0e(char *param_1,undefined2 param_2,char *param_3,undefined2 param_4)

{
  undefined2 unaff_CS;
  undefined2 uVar1;
  
  *param_1 = '\0';
  if (*param_3 != '\0') {
    for (; *param_3 == ' '; param_3 = param_3 + 1) {
    }
    uVar1 = param_2;
    LSTRCPY(unaff_CS,param_3,param_4,param_1);
    if (*param_1 != '\0') {
      FUN_1010_6c68(param_1,param_2,0x7096,0x1010,uVar1);
    }
  }
  return;
}


