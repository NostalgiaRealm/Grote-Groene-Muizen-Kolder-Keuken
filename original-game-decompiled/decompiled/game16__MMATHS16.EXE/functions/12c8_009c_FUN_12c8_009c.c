
/* ==== FUN_12c8_009c @ 12c8:009c ==== 
 * signature: undefined __stdcall16far FUN_12c8_009c(void)
 * body: 12c8:009c-12c8:0137
 */

int * __stdcall16far FUN_12c8_009c(undefined1 param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  
  piVar3 = (int *)FUN_1068_082c();
  FUN_1010_0446(0,piVar3);
  iVar1 = *piVar3;
  iVar2 = ((int *)piVar3)[1];
  FUN_1188_07d6();
  *(undefined4 *)(iVar1 + 8) = param_2;
  *(undefined1 *)(iVar1 + 0x1702) = 1;
  *(undefined1 *)(iVar1 + 0x1703) = 0;
  *(undefined1 *)(iVar1 + 0x1701) = 1;
  *(undefined1 *)(iVar1 + 0x16fa) = param_1;
  *(undefined1 *)(iVar1 + 0x1704) = 0;
  FUN_1020_0e90();
  FUN_1078_0000();
  FUN_1010_0474(0,piVar3);
  return piVar3;
}


