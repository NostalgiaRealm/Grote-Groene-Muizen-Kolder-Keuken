
/* ==== FUN_004cf270 @ 004cf270 ==== 
 * signature: bool __stdcall FUN_004cf270(undefined4 param_1, short * param_2, short param_3, undefined4 param_4, char param_5)
 * body: 004cf270-004cf2d6
 */

bool FUN_004cf270(undefined4 param_1,short *param_2,short param_3,undefined4 param_4,char param_5)

{
  int iVar1;
  uint *puVar2;
  uint uVar3;
  bool bVar4;
  
  bVar4 = false;
  iVar1 = FUN_004010c0(param_1);
  if (iVar1 != 0) {
    iVar1 = FUN_0040b790(iVar1,1);
    if ((iVar1 != 0) && (param_3 == 8)) {
      puVar2 = FUN_004cefd0(param_1,param_2,'\0',param_5,'\0');
      if (puVar2 != (uint *)0x0) {
        uVar3 = FUN_00404eb0(param_4,(int *)puVar2);
        bVar4 = (char)uVar3 == '\0';
        FUN_004cf240(param_1,puVar2);
      }
    }
  }
  return bVar4;
}


