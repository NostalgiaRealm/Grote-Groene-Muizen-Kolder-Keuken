
/* ==== FUN_004ed5b0 @ 004ed5b0 ==== 
 * signature: undefined __stdcall FUN_004ed5b0(short param_1, undefined4 * param_2)
 * body: 004ed5b0-004ed5f6
 */

void FUN_004ed5b0(short param_1,undefined4 *param_2)

{
  undefined4 uVar1;
  int iVar2;
  
  uVar1 = FUN_00420680(&param_1,'\x01');
  if ((char)uVar1 != '\0') {
    iVar2 = param_1 * 0xe + DAT_005125f0;
    *param_2 = *(undefined4 *)(iVar2 + 0x82);
    param_2[1] = *(undefined4 *)(iVar2 + 0x86);
    *(undefined2 *)(param_2 + 2) = *(undefined2 *)(iVar2 + 0x8a);
  }
  return;
}


