
/* ==== FUN_1448_202e @ 1448:202e ==== 
 * signature: undefined __stdcall16far FUN_1448_202e(void)
 * body: 1448:202e-1448:20a7
 */

undefined4 __stdcall16far FUN_1448_202e(uint param_1,int param_2,undefined4 param_3)

{
  int iVar1;
  undefined2 uVar2;
  int iVar3;
  undefined2 uVar4;
  undefined2 local_4;
  
  uVar2 = 0;
  local_4 = 0;
  if (((param_2 < 0) || (0 < param_2)) || (0x3c < param_1)) {
    uVar2 = 0x7d8;
    local_4 = 0x8004;
  }
  else {
    uVar4 = (undefined2)((ulong)param_3 >> 0x10);
    iVar3 = (int)param_3;
    if (*(char *)(iVar3 + 0x16fb) == '\0') {
      iVar1 = iVar3 + 0x30;
    }
    else {
      iVar1 = iVar3 + 0x660;
    }
    *(undefined1 *)(iVar1 + 4) = (undefined1)param_1;
    if (*(char *)(iVar3 + 0x16fb) == '\0') {
      iVar3 = iVar3 + 0x30;
    }
    else {
      iVar3 = iVar3 + 0x660;
    }
    *(undefined1 *)(iVar3 + 0xd) = 0;
  }
  return CONCAT22(local_4,uVar2);
}


