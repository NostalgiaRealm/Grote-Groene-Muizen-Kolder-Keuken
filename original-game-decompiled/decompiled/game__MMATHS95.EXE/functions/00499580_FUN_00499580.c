
/* ==== FUN_00499580 @ 00499580 ==== 
 * signature: undefined __stdcall FUN_00499580(int * param_1)
 * body: 00499580-004995c4
 */

void FUN_00499580(int *param_1)

{
  int iVar1;
  char cVar2;
  undefined1 local_24 [36];
  
  iVar1 = param_1[3];
  if ((*(byte *)(iVar1 + 0x20) & 0x10) != 0) {
    cVar2 = FUN_004414b0((int)local_24,iVar1,param_1);
    if (cVar2 != '\0') {
      FUN_00499520(DAT_005125b4,(int)param_1,*(undefined4 *)(iVar1 + 0x26));
      FUN_00426170((int)local_24);
    }
  }
  return;
}


