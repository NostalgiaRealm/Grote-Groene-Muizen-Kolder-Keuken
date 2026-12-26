
/* ==== FUN_1008_ba6c @ 1008:ba6c ==== 
 * signature: undefined __cdecl16far FUN_1008_ba6c(void)
 * body: 1008:ba6c-1008:bb76
 */

void __cdecl16far FUN_1008_ba6c(undefined2 param_1,undefined2 param_2)

{
  undefined2 uVar1;
  undefined2 uVar2;
  int in_DX;
  undefined2 unaff_SS;
  undefined1 *puVar3;
  undefined2 uVar4;
  int iVar5;
  undefined1 local_602 [1024];
  undefined1 local_202 [256];
  char local_102 [256];
  
  DAT_1018_0010 = FUN_1010_3ca8(param_1,param_2,1,1);
  DAT_1018_0012 = in_DX;
  if ((DAT_1018_0010 != -1) || (in_DX != -1)) {
    GETMODULEFILENAME(0x1010,0x100,local_102,unaff_SS);
    FUN_1010_6290(local_202);
    _WSPRINTF(0x1010,local_602);
    puVar3 = local_602;
    uVar4 = unaff_SS;
    uVar2 = unaff_SS;
    iVar5 = DAT_1018_0010;
    uVar1 = LSTRLEN(0x1088,puVar3);
    FILEWRITE(uVar1,uVar4,puVar3,uVar2,iVar5);
    if ((DAT_1018_04a4 != 0 || DAT_1018_04a2 != 0) &&
       (FUN_1008_a494(local_102), local_102[0] != '\0')) {
      _WSPRINTF(0x1008,local_602);
      puVar3 = local_602;
      uVar4 = unaff_SS;
      iVar5 = DAT_1018_0010;
      uVar2 = LSTRLEN(0x1088,puVar3);
      FILEWRITE(uVar2,unaff_SS,puVar3,uVar4,iVar5);
    }
  }
  return;
}


