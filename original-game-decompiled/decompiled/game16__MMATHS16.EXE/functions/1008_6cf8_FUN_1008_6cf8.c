
/* ==== FUN_1008_6cf8 @ 1008:6cf8 ==== 
 * signature: undefined __cdecl16near FUN_1008_6cf8(void)
 * body: 1008:6cf8-1008:6d78;1008:6d7a-1008:6d92;1008:6d94-1008:6d9d
 */

undefined2 __cdecl16near FUN_1008_6cf8(void)

{
  int iVar1;
  undefined2 unaff_CS;
  undefined4 uVar2;
  code *pcVar3;
  uint uVar4;
  uint uVar5;
  undefined2 uVar6;
  undefined2 local_4;
  
  if (DAT_1610_1b5a == 0) {
    uVar6 = 0x1610;
    DAT_1610_1b5a = LOADLIBRARY(unaff_CS,0x1b73);
    if (DAT_1610_1b5a < 0x21) {
      DAT_1610_1b56 = 0x6a5c;
      DAT_1610_1b58 = 0x1008;
      DAT_1610_1b5a = 0;
      return 1;
    }
    uVar5 = DAT_1610_1b5a;
    uVar2 = GETPROCADDRESS((uint *)&UINT_1610_1740,(char *)s__EntryPoint_1610_1b80,0x1610);
    DAT_1610_1b58 = (int)((ulong)uVar2 >> 0x10);
    DAT_1610_1b56 = (int)uVar2;
    uVar4 = DAT_1610_1b5a;
    pcVar3 = (code *)GETPROCADDRESS((uint *)&UINT_1610_1740,(char *)s__CMgrInitialize_1610_1b8c,
                                    0x1610);
    local_4 = (undefined2)((ulong)pcVar3 >> 0x10);
    if (((DAT_1610_1b58 == 0 && DAT_1610_1b56 == 0) || (pcVar3 == (code *)0x0)) ||
       (iVar1 = (*(code *)pcVar3)((uint *)&UINT_1610_1740,uVar4,uVar5,uVar6), iVar1 != 0)) {
      DAT_1610_1b56 = 0x6a5c;
      DAT_1610_1b58 = 0x1008;
      FREELIBRARY((uint *)&UINT_1610_1740,DAT_1610_1b5a);
      DAT_1610_1b5a = 0;
      return 2;
    }
  }
  DAT_1610_1b5c = DAT_1610_1b5c + 1;
  return 0;
}


