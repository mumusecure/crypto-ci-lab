import java.security.KeyPairGenerator;
import java.security.MessageDigest;
import javax.crypto.Cipher;

public class SecureCrypto {
    public static void main(String[] args) throws Exception {
        // MD5, SHA-1 -> SHA-256
        MessageDigest sha256 = MessageDigest.getInstance("SHA-256");
        
        // DES / AES-ECB -> AES-GCM (인증 및 암호화 동시 지원 권장)
        Cipher aesGcm = Cipher.getInstance("AES/GCM/NoPadding");
        
        // RSA 1024bit -> RSA 2048bit (최소 권장) 또는 3072bit
        KeyPairGenerator rsa = KeyPairGenerator.getInstance("RSA");
        rsa.initialize(2048);
        
        System.out.println(sha256 + " " + aesGcm + " " + rsa);
    }
}
