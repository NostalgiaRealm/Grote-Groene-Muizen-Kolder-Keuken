
/* ==== FUN_1008_9e5e @ 1008:9e5e ==== 
 * signature: undefined __cdecl16far FUN_1008_9e5e(void)
 * body: 1008:9e5e-1008:9f8b
 */

void __cdecl16far FUN_1008_9e5e(undefined2 param_1,char *param_2,char *param_3)

{
  char cVar1;
  uint uVar2;
  int iVar3;
  char *pcVar4;
  char *pcVar5;
  int iVar6;
  int iVar7;
  undefined2 unaff_CS;
  undefined2 unaff_SS;
  bool bVar8;
  undefined1 local_20a [256];
  undefined1 local_10a [256];
  uint local_a;
  int local_8;
  uint local_6;
  int local_4;
  
  iVar6 = (int)((ulong)param_2 >> 0x10);
  pcVar4 = (char *)param_2;
  if ((*param_2 == '\0') &&
     (iVar3 = iVar6 + (-(uint)((char *)0xfffb < pcVar4) & 0x8c), pcVar4[4] == '\0')) {
    local_8 = 0;
    local_a = 0;
    iVar7 = (int)((ulong)param_3 >> 0x10);
    pcVar5 = (char *)param_3;
    cVar1 = *param_3;
    if (cVar1 == '\0') {
      param_3 = (char *)CONCAT22(iVar7 + (-(uint)((char *)0xfffe < pcVar5) & 0x8c),pcVar5 + 1);
    }
    else {
      local_6 = thunk_FUN_1000_0f30(pcVar5,iVar7);
      unaff_CS = 0x1008;
      local_4 = iVar3;
      pcVar5 = (char *)FUN_1008_9f8c(pcVar5,iVar7,&local_a);
      param_3 = (char *)CONCAT22(iVar3,pcVar5);
    }
    if (*param_3 == '\0') {
      if (cVar1 == '\0') {
        return;
      }
      bVar8 = local_a < local_6;
      local_a = local_a - local_6;
      local_8 = (local_8 - local_4) - (uint)bVar8;
    }
    else {
      FUN_1010_1dba((char *)param_3,(int)((ulong)param_3 >> 0x10),local_10a);
      unaff_CS = 0x1010;
      uVar2 = FUN_1010_503e(local_10a);
      bVar8 = uVar2 < local_a;
      local_a = uVar2 - local_a;
      local_8 = (iVar3 - local_8) - (uint)bVar8;
    }
    _WSPRINTF(unaff_CS,local_10a);
    GETDLGITEM(0x1088,pcVar4[1]);
    GETWINDOWTEXT(0x1088,0x100,local_20a);
    iVar6 = LSTRCMP(0x1088,local_10a,unaff_SS,local_20a);
    if (iVar6 != 0) {
      SETWINDOWTEXT(0x1088,local_10a);
    }
  }
  return;
}


