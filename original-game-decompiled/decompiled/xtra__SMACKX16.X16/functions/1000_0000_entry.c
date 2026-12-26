
/* ==== entry @ 1000:0000 ==== 
 * signature: undefined __cdecl16far entry(void)
 * body: 1000:0000-1000:0059;1000:006b-1000:0071
 * note: Title:  smackx16.dll Format: New Executable (NE) Windows CRC:    00000000  Program Entry Point (CS:IP):   0001:0000 Initial Stack Pointer (SS:SP): 0000:0000 Auto Data Segment Index:       0004 Initial Heap Size:             8000 Initial Stack Size:            2000 Minimum Code Swap Size:        0000  Linker Version:  5.1 Target OS:       Windows Windows Version: 3.10  Program Flags:     01         Single Data Application Flags: 82         Windows P.M. API Compatible         Library Module Other Flags:       00 
 */

/* Title:  smackx16.dll
   Format: New Executable (NE) Windows
   CRC:    00000000
   
   Program Entry Point (CS:IP):   0001:0000
   Initial Stack Pointer (SS:SP): 0000:0000
   Auto Data Segment Index:       0004
   Initial Heap Size:             8000
   Initial Stack Size:            2000
   Minimum Code Swap Size:        0000
   
   Linker Version:  5.1
   Target OS:       Windows
   Windows Version: 3.10
   
   Program Flags:     01
           Single Data
   Application Flags: 82
           Windows P.M. API Compatible
           Library Module
   Other Flags:       00
    */

void __cdecl16far entry(void)

{
  int iVar1;
  int in_CX;
  char *unaff_CS;
  char *pcVar2;
  
                    /* Segment:    1
                       Offset:     000009da
                       Length:     c2ae
                       Min Alloc:  c2ae
                       Flags:      0d70
                           Code
                           Moveable
                           Preload
                           Pure (Shareable)
                        */
  pcVar2 = unaff_CS;
  if (in_CX != 0) {
    pcVar2 = (char *)s__SmackClose_4_1018_1018 + 8;
    iVar1 = LOCALINIT(unaff_CS,in_CX,0);
    if (iVar1 == 0) {
      return;
    }
  }
  DAT_1018_0d90 = DAT_1018_0d90 | 0x2000;
  DAT_1018_0d94 = DAT_1018_0d94 | 0x2000;
  DAT_1018_0019 = 0x34;
  DAT_1018_0018 = 1;
  DAT_1018_0028 = 0x72;
  DAT_1018_002a = pcVar2;
  FUN_1000_0275();
  FUN_1000_0b30();
  return;
}


