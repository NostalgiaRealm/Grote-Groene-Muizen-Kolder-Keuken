
/* ==== FUN_004effd0 @ 004effd0 ==== 
 * signature: char __stdcall FUN_004effd0(int * param_1, byte * param_2, undefined4 * param_3)
 * body: 004effd0-004f0120
 */

char FUN_004effd0(int *param_1,byte *param_2,undefined4 *param_3)

{
  uint *puVar1;
  int *piVar2;
  FARPROC pFVar3;
  int iVar4;
  char cVar5;
  byte local_108;
  CHAR local_107 [263];
  
  if (param_3 == (undefined4 *)0x0) {
    FUN_0042b030((char *)param_1[1],param_2);
    param_1[1] = param_1[1] + *param_2 + 1;
    cVar5 = '\x01' - (*param_2 == 0);
  }
  else {
    puVar1 = (uint *)FUN_00410fa0(0x14,3);
    if (puVar1 != (uint *)0x0) {
      piVar2 = (int *)FUN_00401360(puVar1);
      if (piVar2 != (int *)0x0) {
        local_108 = 0;
        FUN_0042b030(&DAT_0051b94c,&local_108);
        FUN_00428fa0((byte *)(param_1 + 2),&local_108);
        FUN_00428fa0(&DAT_0051b948,&local_108);
        FUN_00428fa0(param_2,&local_108);
        if (*(int *)((int)param_1 + 0x10e) == 0) {
          pFVar3 = GetProcAddress((HMODULE)*param_1,local_107);
          *piVar2 = (int)pFVar3;
        }
        else {
          pFVar3 = GetProcAddress(*(HMODULE *)((int)param_1 + 0x112),
                                  s_ThunkGetXObjectProcAddress32_0051b928);
          if (pFVar3 == (FARPROC)0x0) {
            *piVar2 = 0;
          }
          else {
            iVar4 = (*pFVar3)(*param_1,local_107);
            *piVar2 = iVar4;
          }
        }
        piVar2[1] = *param_1;
        piVar2[2] = *(int *)((int)param_1 + 0x10e);
        piVar2[3] = *(int *)((int)param_1 + 0x112);
        piVar2[4] = *(int *)(*(int *)((int)param_1 + 0x116) + 0xc);
        *(uint **)(*(int *)((int)param_1 + 0x116) + 0xc) = puVar1;
        FUN_00401390(puVar1);
        *param_3 = puVar1;
        return '\x01' - (puVar1 == (uint *)0x0);
      }
      FUN_0040eb00(puVar1);
    }
    cVar5 = '\0';
  }
  return cVar5;
}


