
/* ==== FUN_004415b0 @ 004415b0 ==== 
 * signature: undefined __stdcall FUN_004415b0(int * param_1)
 * body: 004415b0-00441608
 */

void FUN_004415b0(int *param_1)

{
  int iVar1;
  char cVar2;
  undefined1 local_24 [36];
  
  iVar1 = param_1[3];
  cVar2 = FUN_004414b0((int)local_24,iVar1,param_1);
  if (cVar2 != '\0') {
    if (*(char *)(DAT_005125f0 + 0x3c2) == '\0') {
      *(char *)(DAT_005125f0 + 0x3c2) = '\x01';
      FUN_0041bcf0((int)param_1,DAT_005125d4,iVar1);
      *(undefined1 *)(DAT_005125f0 + 0x3c2) = 0;
    }
    FUN_00426170((int)local_24);
  }
  return;
}


