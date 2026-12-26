
/* ==== FUN_1008_6d9e @ 1008:6d9e ==== 
 * signature: undefined __cdecl16near FUN_1008_6d9e(void)
 * body: 1008:6d9e-1008:6ed1
 */

undefined4 __cdecl16near FUN_1008_6d9e(void)

{
  int iVar1;
  undefined2 uVar2;
  undefined2 unaff_CS;
  undefined2 unaff_SS;
  undefined2 uVar3;
  uint uVar4;
  uint uVar5;
  undefined1 local_926 [2048];
  undefined1 local_126 [260];
  undefined1 local_22 [8];
  undefined1 local_1a [2];
  int local_18;
  undefined2 local_16;
  undefined4 local_14;
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  uint local_4;
  
  local_16 = 0;
  local_18 = 0;
  local_4 = LOADLIBRARY(unaff_CS,(char *)s_ver_dll_1610_1b9c);
  if (0x20 < local_4) {
    local_10 = (code *)GETPROCADDRESS((uint *)&UINT_1610_1740,0x1ba4,0x1610);
    uVar5 = local_4;
    local_c = (code *)GETPROCADDRESS((uint *)&UINT_1610_1740,0x1ba7,0x1610);
    uVar4 = local_4;
    local_8 = (code *)GETPROCADDRESS((uint *)&UINT_1610_1740,0x1baa,0x1610);
    uVar3 = DAT_1610_1b52;
    iVar1 = GETMODULEFILENAME((uint *)&UINT_1610_1740,0x104,local_126,unaff_SS);
    if ((((0 < iVar1) &&
         (local_14 = CONCAT22(local_14._2_2_,(undefined2)local_14), local_10 != (code *)0x0)) &&
        (local_14 = CONCAT22(local_14._2_2_,(undefined2)local_14), local_c != (code *)0x0)) &&
       (local_14 = CONCAT22(local_14._2_2_,(undefined2)local_14), local_8 != (code *)0x0)) {
      local_14 = (*(code *)local_10)((uint *)&UINT_1610_1740,local_22);
      if (local_14 != 0) {
        iVar1 = (*(code *)local_c)((uint *)&UINT_1610_1740,local_926);
        if (iVar1 != 0) {
          iVar1 = (*(code *)local_8)((uint *)&UINT_1610_1740,local_1a);
          if (iVar1 != 0) {
            uVar2 = SUB42(local_22._4_4_,2);
            iVar1 = (int)local_22._4_4_;
            local_18 = (uint)(byte)((char)(*(int *)(iVar1 + 0x12) << 4) +
                                    (char)*(undefined2 *)(iVar1 + 0x10) * '\n' +
                                   *(char *)(iVar1 + 0x16)) * 0x100 + *(int *)(iVar1 + 0x14);
            local_16 = 0;
          }
        }
      }
    }
    FREELIBRARY((uint *)&UINT_1610_1740,local_4,uVar3,uVar4,uVar5);
  }
  return CONCAT22(local_16,local_18);
}


