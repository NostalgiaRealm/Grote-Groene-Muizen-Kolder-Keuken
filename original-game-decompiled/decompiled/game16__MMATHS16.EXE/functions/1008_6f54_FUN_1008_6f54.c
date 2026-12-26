
/* ==== FUN_1008_6f54 @ 1008:6f54 ==== 
 * signature: undefined __cdecl16far FUN_1008_6f54(void)
 * body: 1008:6f54-1008:7000
 */

void __cdecl16far FUN_1008_6f54(void)

{
  int iVar1;
  uint *puVar2;
  uint *puVar3;
  uint *puVar4;
  int iVar5;
  undefined2 uVar6;
  int unaff_BP;
  undefined2 unaff_CS;
  code *pcVar7;
  uint *puVar8;
  uint local_38;
  undefined2 local_36;
  undefined2 local_34;
  int local_2e;
  uint *local_10;
  undefined4 local_e;
  undefined4 local_a;
  int local_6;
  undefined2 local_4;
  int iStack_2;
  
  iStack_2 = unaff_BP + 1;
  local_4 = 0x1610;
  FUN_1008_6f06();
  FUN_1008_6ed2();
  local_6 = GETMODULEHANDLE(unaff_CS,(char *)s_QTNOTIFY_1610_1bbf);
  if ((local_6 != 0) &&
     (puVar4 = (uint *)LOADLIBRARY((uint *)&UINT_1610_1740,(char *)s_toolhelp_dll_1610_1bc8),
     (uint *)&DAT_1610_0020 < puVar4)) {
    local_a = (code *)GETPROCADDRESS((uint *)&UINT_1610_1740,0x1bd5,0x1610);
    puVar8 = puVar4;
    pcVar7 = (code *)GETPROCADDRESS((uint *)&UINT_1610_1740,0x1bd9,0x1610);
    uVar6 = (undefined2)((ulong)pcVar7 >> 0x10);
    puVar2 = local_10;
    local_e = (code *)CONCAT22(uVar6,(code *)local_e);
    if ((local_a != (code *)0x0) &&
       (local_e = (code *)CONCAT22(uVar6,(code *)local_e), pcVar7 != (code *)0x0)) {
      local_38 = 0x28;
      local_36 = 0;
      local_e = pcVar7;
      iVar5 = (*(code *)local_a)((uint *)&UINT_1610_1740,&local_38);
      iVar1 = local_6;
      puVar3 = puVar4;
      puVar2 = local_10;
      while (local_10 = puVar3, iVar5 != 0) {
        if (local_2e == iVar1) {
          puVar8 = (uint *)&UINT_1610_1740;
          DIRECTEDYIELD((uint *)&UINT_1610_1740,local_34);
          puVar2 = local_10;
          break;
        }
        puVar8 = &local_38;
        iVar5 = (*(code *)local_e)((uint *)&UINT_1610_1740,puVar8);
        puVar3 = local_10;
        puVar2 = local_10;
      }
    }
    local_10 = puVar2;
    FREELIBRARY((uint *)&UINT_1610_1740,puVar4,puVar8);
  }
  return;
}


