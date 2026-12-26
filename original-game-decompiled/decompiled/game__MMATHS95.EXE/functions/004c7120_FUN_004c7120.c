
/* ==== FUN_004c7120 @ 004c7120 ==== 
 * signature: undefined4 __stdcall FUN_004c7120(byte * param_1, int * param_2, undefined4 * param_3)
 * body: 004c7120-004c715d
 */

undefined4 FUN_004c7120(byte *param_1,int *param_2,undefined4 *param_3)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  
  uVar3 = 0;
  puVar1 = FUN_00432a10(param_1,param_2,0);
  *param_3 = puVar1;
  if (puVar1 == (undefined4 *)0x0) {
    uVar2 = FUN_00435020(param_2,param_1,2,0x1a,'\0',1);
    if ((char)uVar2 == '\0') {
      uVar3 = 0xffffffd5;
    }
  }
  return uVar3;
}


