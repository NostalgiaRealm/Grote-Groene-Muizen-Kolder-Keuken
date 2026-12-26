
/* ==== FUN_1270_0dc4 @ 1270:0dc4 ==== 
 * signature: undefined __cdecl16far FUN_1270_0dc4(void)
 * body: 1270:0dc4-1270:0eba
 */

bool __cdecl16far FUN_1270_0dc4(void)

{
  uint uVar1;
  undefined4 uVar2;
  
  uVar2 = CONCAT22(DAT_1610_2962,DAT_1610_2960);
  if ((DAT_1610_0676 == 0) && (uVar2 = CONCAT22(DAT_1610_2962,DAT_1610_2960), DAT_1610_0684 == 0)) {
    uVar1 = Ordinal_21();
    if (0x1e < uVar1) {
      uVar1 = LOADLIBRARY((uint *)&UINT_1610_1740);
      if (0x20 < uVar1) {
        DAT_1610_0676 = uVar1;
        uVar2 = GETPROCADDRESS((uint *)&UINT_1610_1740,
                               (char *)s_M6110__MATH___floating_point_err_1610_24e8 + 0x21,0x1608);
        DAT_1610_297a = (undefined2)((ulong)uVar2 >> 0x10);
        DAT_1610_2978 = (undefined2)uVar2;
        uVar2 = GETPROCADDRESS((uint *)&UINT_1610_1740,
                               (char *)s_M6110__MATH___floating_point_err_1610_24e8 + 0x2e,0x1608);
        DAT_1610_2976 = (undefined2)((ulong)uVar2 >> 0x10);
        DAT_1610_2974 = (undefined2)uVar2;
        uVar2 = GETPROCADDRESS((uint *)&UINT_1610_1740,
                               (char *)s_M6111__MATH___floating_point_err_1610_2520 + 0xd,0x1608);
        DAT_1610_2972 = (undefined2)((ulong)uVar2 >> 0x10);
        DAT_1610_2970 = (undefined2)uVar2;
        uVar2 = GETPROCADDRESS((uint *)&UINT_1610_1740,
                               (char *)s_M6111__MATH___floating_point_err_1610_2520 + 0x1e,0x1608);
        DAT_1610_296e = (undefined2)((ulong)uVar2 >> 0x10);
        DAT_1610_296c = (undefined2)uVar2;
        uVar2 = GETPROCADDRESS((uint *)&UINT_1610_1740,
                               (char *)s_M6111__MATH___floating_point_err_1610_2520 + 0x30,0x1608);
        DAT_1610_296a = (undefined2)((ulong)uVar2 >> 0x10);
        DAT_1610_2968 = (undefined2)uVar2;
        uVar2 = GETPROCADDRESS((uint *)&UINT_1610_1740,
                               (char *)s_M6100__MATH___floating_point_err_1610_2559 + 0xc,0x1608);
        DAT_1610_2966 = (undefined2)((ulong)uVar2 >> 0x10);
        DAT_1610_2964 = (undefined2)uVar2;
        uVar2 = GETPROCADDRESS((uint *)&UINT_1610_1740,
                               (char *)s_M6100__MATH___floating_point_err_1610_2559 + 0x17,0x1608);
        goto LAB_1270_0eb0;
      }
    }
    uVar2 = CONCAT22(DAT_1610_2962,DAT_1610_2960);
    DAT_1610_0684 = 1;
  }
LAB_1270_0eb0:
  DAT_1610_2962 = (undefined2)((ulong)uVar2 >> 0x10);
  DAT_1610_2960 = (undefined2)uVar2;
  return DAT_1610_0676 != 0;
}


