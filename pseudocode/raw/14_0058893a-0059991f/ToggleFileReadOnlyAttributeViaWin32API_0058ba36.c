int __cdecl sub_58BA36(LPCSTR lpFileName, char a2)
{
  DWORD FileAttributesA; // eax
  DWORD LastError; // eax

  FileAttributesA = GetFileAttributesA(lpFileName);
  if ( FileAttributesA != -1 )
  {
    LOBYTE(FileAttributesA) = a2 >= 0 ? FileAttributesA | 1 : FileAttributesA & 0xFE;
    if ( SetFileAttributesA(lpFileName, FileAttributesA) )
      return 0;
  }
  LastError = GetLastError();
  ErrorIDLookupTable(LastError);
  return -1;
}
