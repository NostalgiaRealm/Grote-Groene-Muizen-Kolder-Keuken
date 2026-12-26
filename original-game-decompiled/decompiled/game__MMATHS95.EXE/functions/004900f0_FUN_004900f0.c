
/* ==== FUN_004900f0 @ 004900f0 ==== 
 * signature: undefined __stdcall FUN_004900f0(undefined4 * param_1)
 * body: 004900f0-004902bd
 */

void FUN_004900f0(undefined4 *param_1)

{
  byte bVar1;
  short *psVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  short sVar6;
  int *local_c;
  uint local_8;
  short *local_4;
  
  *DAT_00514398 = 0;
  local_4 = DAT_00519524;
  sVar6 = 1;
  psVar2 = DAT_00519524;
  if (((param_1 == (undefined4 *)0x0) ||
      (bVar1 = FUN_00408120((int)param_1), psVar2 = local_4, (bVar1 & 0x20) == 0)) ||
     (psVar2 = FUN_00444690((int)param_1,(int *)&local_c), psVar2 == (short *)0x0)) {
    sVar6 = -1;
    *DAT_00514398 = 0xff40;
  }
  if ((sVar6 == 1) && ((*(byte *)((int)psVar2 + 7) & 2) == 0)) {
    sVar6 = 0;
  }
  if ((sVar6 == 0) && (*(int *)(DAT_00519524 + 0xcc) != 0)) {
    sVar6 = -1;
    *DAT_00514398 = 0xff39;
  }
  if (sVar6 == 1) {
    uVar3 = FUN_004010e0((int)param_1);
    iVar5 = *(int *)(DAT_00519524 + 0xc6);
    if (((*(uint *)(psVar2 + 2) & 0xffffff) != 0) &&
       (iVar4 = FUN_00443ca0((int)psVar2), (int)uVar3 <= iVar4)) {
      iVar5 = (*(uint *)(psVar2 + 2) & 0xffffff) + *(int *)(DAT_00519524 + 0xce);
      if ((int)uVar3 < iVar4) {
        *(uint *)(psVar2 + 2) = *(uint *)(psVar2 + 2) | 0x80000000;
      }
    }
    FUN_00442170(DAT_00519524[0x45],*(int *)(DAT_00519524 + 0xdc) + iVar5,0);
    local_8 = uVar3;
    FUN_00421910((undefined1 *)&local_8);
    FUN_00476f70(DAT_00519524[0x45],(LPCCH)&local_8,4);
    FUN_004433a0(0,*local_c,*psVar2,uVar3,(ushort *)*param_1);
    FUN_00476f70(DAT_00519524[0x45],(LPCCH)*param_1,uVar3);
    FUN_004433a0(1,*local_c,*psVar2,uVar3,(ushort *)*param_1);
    *(uint *)(psVar2 + 2) =
         iVar5 - *(int *)(DAT_00519524 + 0xce) | *(uint *)(psVar2 + 2) & 0xfd000000;
    if (iVar5 == *(int *)(DAT_00519524 + 0xc6)) {
      *(uint *)(DAT_00519524 + 0xc6) = *(int *)(DAT_00519524 + 0xc6) + uVar3 + 4;
      if (*(int *)(DAT_00519524 + 200) < *(int *)(DAT_00519524 + 0xc6)) {
        *(int *)(DAT_00519524 + 200) = *(int *)(DAT_00519524 + 0xc6);
      }
    }
  }
  DAT_00519524 = local_4;
  return;
}


