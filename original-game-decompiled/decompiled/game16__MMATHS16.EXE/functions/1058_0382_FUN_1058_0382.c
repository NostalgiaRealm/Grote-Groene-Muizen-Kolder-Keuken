
/* ==== FUN_1058_0382 @ 1058:0382 ==== 
 * signature: undefined __cdecl16far FUN_1058_0382(void)
 * body: 1058:0382-1058:0404;1058:0406-1058:0436;1058:0438-1058:043d
 */

undefined2 __cdecl16far FUN_1058_0382(void)

{
  int iVar1;
  uint uVar2;
  undefined2 unaff_CS;
  undefined2 unaff_SS;
  undefined1 local_14 [2];
  uint local_12;
  
  DAT_1610_13ae = 1;
  uVar2 = 1;
  iVar1 = PEEKMESSAGE(unaff_CS,1,0,0,local_14,unaff_SS);
  while (iVar1 != 0) {
    uVar2 = uVar2 | 2;
    if (local_12 != 0x200) {
      if ((((local_12 < 0x200) || (0x209 < local_12)) && ((local_12 < 0x100 || (0x108 < local_12))))
         && ((local_12 != 0x12 && (local_12 != 0x111)))) {
        TRANSLATEMESSAGE();
        DISPATCHMESSAGE((uint *)&UINT_1610_1740,local_14);
      }
      else {
        FUN_1058_00fa(local_14,unaff_SS);
      }
    }
    iVar1 = PEEKMESSAGE((uint *)&UINT_1610_1740,uVar2,0,0,local_14,unaff_SS);
  }
  DAT_1610_13ae = 0;
  uVar2 = GETASYNCKEYSTATE((uint *)&UINT_1610_1740,0x1b);
  if (((uVar2 & 0x8000) == 0) &&
     ((uVar2 = GETASYNCKEYSTATE((uint *)&UINT_1610_1740,0x11), (uVar2 & 0x8000) == 0 ||
      (uVar2 = GETASYNCKEYSTATE((uint *)&UINT_1610_1740,0xbe), (uVar2 & 0x8000) == 0)))) {
    return 0;
  }
  return 1;
}


